#include<stdio.h>
int main(){

    int a = 10, b = 20, c = 15;
    
    // Using the conditional operator to find the largest number among a, b, and c
    int largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    
    printf("The largest number is %d\n", largest);
    
    return 0;
}