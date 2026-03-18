#include<stdio.h>
int main(){
    int target, size,i,mid,left=0,f=0;
    printf("enter size of array");
    scanf("%d",&size);
    int arr[size],right=size-1;
    for(i=0;i<size;i++)
    {
        printf("enter array");
        scanf("%d",&arr[i]);

    }
    printf("enter target");
    scanf("%d",&target);
    
    while(left<=right){
        mid=left+(right-left)/2;
        if(arr[mid]==target){
            f=1;
            printf("%d found at %d",target,mid);
            break;
        }
        else if(arr[mid]<target){
            left=mid+1;
        }
        else
        right=mid+1;
    }
    if(f==0)
    printf("element not found");
return 0;
}