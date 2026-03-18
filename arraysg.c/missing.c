#include<stdio.h>
int main(){
    int arr[]={0,1,2,3,5};
    int n=5,i;
    int sum=0;
    for(i=0;i<5;i++){
        sum =sum +arr[i];
    }
    int total =(n*(n+1)/2);
    int miss =total-sum;
    printf("%d",miss);
    return 0;
}