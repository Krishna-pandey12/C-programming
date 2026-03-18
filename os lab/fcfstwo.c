// // mam code

// #include <stdio.h>
// int main()
// {
//     int pid[15];
//     int bt[15];
//     int n;
//     printf("Enter the number of processes: ");
//     scanf("%d",&n);
 
//     printf("Enter process id of all the processes: ");
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&pid[i]);
//     }
 
//     printf("Enter burst time of all the processes: ");
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&bt[i]);
//     }
 
//     int i, wt[n];
//     wt[0]=0;
 
//     //for calculating waiting time of each process
//     for(i=1; i<n; i++)
//     {
//         wt[i]= bt[i-1]+ wt[i-1];
//     }
 
//     printf("Process ID     Burst Time     Waiting Time     TurnAround Time\n");
//     float twt=0.0;
//     float tat= 0.0;
//     for(i=0; i<n; i++)
//     {
//         printf("%d\t\t", pid[i]);
//         printf("%d\t\t", bt[i]);
//         printf("%d\t\t", wt[i]);
 
//         //calculating and printing turnaround time of each process
//         printf("%d\t\t", bt[i]+wt[i]);
//         printf("\n");
 
//         //for calculating total waiting time
//         twt += wt[i];
 
//         //for calculating total turnaround time
//         tat += (wt[i]+bt[i]);
//     }
//     float att,awt;
 
//     //for calculating average waiting time
//     awt = twt/n;
 
//     //for calculating average turnaround time
//     att = tat/n;
//     printf("Avg. waiting time= %f\n",awt);
//     printf("Avg. turnaround time= %f",att);
// }

#include <stdio.h>

int main()
{
    int n,i;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    int at[n], bt[n], ct[n], tat[n], wt[n];

    printf("\nEnter Arrival Time and Burst Time\n");

    for(i=0;i<n;i++)
    {
        printf("Process %d AT: ",i+1);
        scanf("%d",&at[i]);

        printf("Process %d BT: ",i+1);
        scanf("%d",&bt[i]);
    }

    // Completion Time calculation
    ct[0] = at[0] + bt[0];

    for(i=1;i<n;i++)
    {
        if(ct[i-1] < at[i])
            ct[i] = at[i] + bt[i];
        else
            ct[i] = ct[i-1] + bt[i];
    }

    // TAT and WT calculation
    for(i=0;i<n;i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
    }

    float avg_tat = 0, avg_wt = 0;

    for(i=0;i<n;i++)
    {
        avg_tat += tat[i];
        avg_wt += wt[i];
    }

    avg_tat /= n;
    avg_wt /= n;

    printf("\n------------------------------------------------------------\n");
    printf("P\tAT\tBT\tCT\tTAT\tWT\n");
    printf("------------------------------------------------------------\n");

    for(i=0;i<n;i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i+1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("------------------------------------------------------------\n");

    printf("Average Turnaround Time = %.2f\n",avg_tat);
    printf("Average Waiting Time = %.2f\n",avg_wt);

    return 0;
}