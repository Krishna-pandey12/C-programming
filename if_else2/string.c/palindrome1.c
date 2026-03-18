// without using libraray functions
#include<stdio.h>
void main(){
    char string[100],reversed[100];
    printf("Enter the string :");
    scanf("%s",string);

    int i=0,len =0,flag=0,j=0;
    while (string[i]!='\0'){
        len+=1;
        i++;

    }
    for(int i=0;i<len;i++){
        reversed[i]=string[len-i-1];

    
    }
    reversed[len]='\0';
    for(int j=0;j<len;j++){
        if(string[j]!=reversed[j]){
flag=1;
printf("not palindrome ");
break;
        }   
        if(flag==0){
            printf("palindrome");
        }
         }
}