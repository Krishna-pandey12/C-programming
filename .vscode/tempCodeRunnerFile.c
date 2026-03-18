#include<stdio.h>
int size;
printf("enter the size of array:");
int arr[size];
for(int i=0;i<size;i++){
scanf("%d",&arr[i]);
}
int target;
printf("enter the target value:");
scanf("%d",&target);
int flag=0;
int index=-1;
for(int i=0;i<size;i++){
if(target==arr[i]){
    flag=1;
    index=i;
    break;
    
}

}
if(flag==1){
    printf("found at %d",index);
}
else printf("not found");
return 0;
}