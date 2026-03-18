#include<stdio.h>
int main(){
    int arr[]={64,51,74,52,85,53,55};
    int n=7;
    int i,j,temp;
    for ( i = 0; i < n-1; i++)
    {
        for ( j = 0; j <n-i-1; j++)
        {
            if (arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
            
        }
        }
        printf("sorted array\n");
        for ( i = 0; i <n; i++)
        {
            printf("%d ",arr[i]);
        }
        
    
    return 0;
    
}