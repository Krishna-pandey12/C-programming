#include<stdio.h>
int main () { 
int size; 
printf("Enter the size of array : ");

scanf("%d",&size); 
int arr[size]; 
for (int i=0; i<size; i++) 
{ 
    printf("Enter the value for element %d : ",i+1); 
    scanf("%d",&arr[i]);
}
 int target,found=0;
 printf("Enter the target : "); 
 scanf("%d",&target); 
 for (int j=0; j<=size; j++) { 
    if (arr[j]==target){
        found=1;
        printf("Target found at index %d",j);
         break;
    } 
 }
 if (found==0){
      printf("Target not found"); 

     }  
      return 0;
   
}
