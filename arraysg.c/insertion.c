// #include<stdio.h>
// int main (){
//     int a[50],size,i,num,pos;
//     printf("Enter the size of the array : ");
//     scanf("%d",&size);
//     printf("Enter elements of array : ");
//     for(i=0;i<size;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("enter the number to insert :");
//     scanf("%d",&num);
//     printf("enter the position :");
//     scanf("%d",&pos);
//     for(i=size-1;i>=pos-1;i++){
//         a[i+1]=a[i];

//     }
//     a[pos-1]=num;
//     size++;
//     if(pos<=0||pos>size+1){
//         printf("invalid position");
//     }
//     else
//     printf("elements in array are:");
//     for(i=0;i<size;i++){
//        printf("%d",a[i]); 

//     }

//     return 0;
// }    
#include <stdio.h>
int main() {
    int a[50], size, i, num, pos;

    printf("Enter the size of the array : ");
    scanf("%d", &size);

    if (size > 50 || size <= 0) {
        printf("Invalid size!");
        return 0;
    }

    printf("Enter elements of array : ");
    for (i = 0; i < size; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the number to insert : ");
    scanf("%d", &num);

    printf("Enter the position : ");
    scanf("%d", &pos);

    if (pos <= 0 || pos > size + 1) {
        printf("Invalid position!");
    } else {
        for (i = size - 1; i >= pos - 1; i--) {
            a[i + 1] = a[i]; // shift elements right
        }
        a[pos - 1] = num; // insert new element
        size++;

        printf("Elements in array are: ");
        for (i = 0; i < size; i++) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
