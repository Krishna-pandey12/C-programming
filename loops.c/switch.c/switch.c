#include<stdio.h>
int main(){
    int age;
    printf("Enter your age\n");
    scanf("%d",&age);
    switch (age)
    {
    case 3:
        printf("The age is 3\n");
        break;
    
    case 13:
        printf("the age is 13\n");
        break;

    case 23:
    printf("the age is 23\n");
    break;

    default:
    printf("age is not 3,13or 23\n");

    }
    return 0;
}