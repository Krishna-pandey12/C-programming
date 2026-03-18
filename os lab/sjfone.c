// #include <stdio.h>
// #include <limits.h>

// struct Process {
//     int id, at, bt, ct, tat, wt;
//     int done;
// };

// int main() {
//     int n, time = 0, completed = 0;
//     float avgWT = 0, avgTAT = 0;

//     printf("Enter number of processes: ");
//     scanf("%d", &n);

//     struct Process p[n];

    
//     for (int i = 0; i < n; i++) {
//         p[i].id = i + 1;
//         printf("Arrival Time of P%d: ", p[i].id);
//         scanf("%d", &p[i].at);
//         printf("Burst Time of P%d: ", p[i].id);
//         scanf("%d", &p[i].bt);
//         p[i].done = 0;
//     }

//     while (completed < n) {
//         int idx = -1;
//         int minBT = INT_MAX;

//         for (int i = 0; i < n; i++) {
//             if (p[i].done == 0 && p[i].at <= time && p[i].bt < minBT) {
//                 minBT = p[i].bt;
//                 idx = i;
//             }
//         }

//         if (idx == -1) {
//             time++;   
//         } else {
//             time += p[idx].bt;
//             p[idx].ct = time;
//             p[idx].tat = p[idx].ct - p[idx].at;
//             p[idx].wt = p[idx].tat - p[idx].bt;
//             p[idx].done = 1;
//             completed++;
//         }
//     }

   
//     printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d\t%d\t%d\t%d\t%d\t%d\n",
//                p[i].id, p[i].at, p[i].bt,
//                p[i].ct, p[i].tat, p[i].wt);

//         avgWT += p[i].wt;
//         avgTAT += p[i].tat;
//     }

//     printf("\nAverage Waiting Time = %.2f", avgWT / n);
//     printf("\nAverage Turnaround Time = %.2f", avgTAT / n);

//     return 0;
// }

#include <stdio.h>

int main() {

    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[20], bt[20], ct[20], wt[20], tat[20], done[20];

    for(int i = 0; i < n; i++) done[i] = 0;

    printf("\nEnter Arrival Times:\n");
    for(int i = 0; i < n; i++) scanf("%d", &at[i]);

    printf("Enter Burst Times:\n");
    for(int i = 0; i < n; i++) scanf("%d", &bt[i]);

    int completed = 0, time = 0;
    float total_wt = 0, total_tat = 0;

    while(completed < n) {

        int idx = -1, min = 9999;

        for(int i = 0; i < n; i++)
            if(at[i] <= time && !done[i] && bt[i] < min)
                min = bt[i], idx = i;

        if(idx != -1) {
            time += bt[idx];
            ct[idx] = time;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];

            total_wt += wt[idx];
            total_tat += tat[idx];

            done[idx] = 1;
            completed++;
        } else {
            time++;
        }
    }

    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for(int i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i+1, at[i], bt[i], ct[i], tat[i], wt[i]);

    printf("\nAvg WT = %.2f", total_wt/n);
    printf("\nAvg TAT = %.2f\n", total_tat/n);

    return 0;
}