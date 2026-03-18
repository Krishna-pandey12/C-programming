// #include <stdio.h>

// int main() {
//     int arr , size;
//     printf("enter the value of arr :");
//     scanf("%d",&arr);  // Number of elements in the array
//     printf("enter the value of size :");
//     scanf("%d",&size);
//     int sum = 0;

//     for (int i = 0; i < size; i++) {
//         sum += arr[];
//     }

//     printf("Sum of elements: %d\n", sum);
//     return 0;
// }
#include <stdio.h>

int main() {
    int size;

    // Prompting the user to enter the number of elements
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    // Defining an array to hold 'size' number of elements
    int arr[size];
    int sum = 0;

    // Reading elements into the array
    for (int i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Calculating the sum of array elements
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    // Displaying the sum
    printf("Sum of elements: %d\n", sum);
    return 0;
}
