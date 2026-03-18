// #include <stdio.h>

// void printFibonacci(int n) {
//     int t1 = 0, t2 = 1, nextTerm;

//     printf("Fibonacci Series: ");

//     for (int i = 1; i <= n; ++i) {
//         printf("%d ", t1);
//         nextTerm = t1 + t2;
//         t1 = t2;
//         t2 = nextTerm;
//     }

//     printf("\n");
// }

// int main() {
//     int n;

//     printf("Enter the number of terms: ");
//     scanf("%d", &n);

//     if (n <= 0) {
//         printf("Please enter a positive integer.\n");
//     } else {
//         printFibonacci(n);
//     }

//     return 0;
// }
// #include <stdio.h>

// void printFibonacci(int n) {
//     int t1 = 0, t2 = 1, nextTerm;

//     printf("Fibonacci Series: ");

//     for (int i = 1; i <= n; ++i) {
//         printf("%d ", t1);

//         // Check for potential overflow
//         if (t2 > nextTerm - t1) {
//             printf("\nWarning: Integer overflow detected. Stopping early.\n");
//             break;
//         }

//         nextTerm = t1 + t2;
//         t1 = t2;
//         t2 = nextTerm;
//     }

//     printf("\n");
// }

// int main() {
//     int n;

//     printf("Enter the number of terms: ");
//     if (scanf("%d", &n) != 1 || n <= 0) {
//         printf("Please enter a valid positive integer.\n");
//         return 1; // Exit with error
//     }

//     printFibonacci(n);

//     return 0;
// }
#include <stdio.h>
#include <limits.h> // For INT_MAX

void printFibonacci(int n) {
    int t1 = 0, t2 = 1, nextTerm;

    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);

        // Check for potential overflow
        if (t1 > INT_MAX - t2) {
            printf("\nWarning: Integer overflow detected. Stopping early.\n");
            break;
        }

        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }

    printf("\n");
}

int main() {
    int n;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a valid positive integer.\n");
        return 1; // Exit with error
    }

    printFibonacci(n);

    return 0;
}
