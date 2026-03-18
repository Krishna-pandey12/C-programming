// #include<stdio.h>
// int swap(int *a , int *b){
//     int *a,int *b,temp;
//     temp=int *a;
//     int *a=int *b;
//     int *b=temp;

//     return ;
// }
//     int main(){
//         int a ,int b ;
//         printf("enter the value of a and b:");
//         scanf("%d%d",&a,&b);
//         int swap;
//         printf("the vlaue of a and b before swapping:" );
//         printf("the vlaue of a and b after swapping:" );
//    return 0;

//     }
    
#include<stdio.h>

// Swap function using pointers
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    printf("Enter the values of a and b: ");
    scanf("%d%d", &a, &b);

    printf("The values of a and b before swapping: a = %d, b = %d\n", a, b);

    // Call the swap function
    swap(&a, &b);

    printf("The values of a and b after swapping: a = %d, b = %d\n", a, b);

    return 0;
}


