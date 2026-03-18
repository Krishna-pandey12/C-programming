#include<stdio.h>
#include<string.h>

int main(){
    char str1[10]="hello";
    char str2[10]="hello";
    if(strcmp(str1 , str2)==0)
    printf("\n the two strings are identical ");
    else
    printf("the strings are not identical");
    return 0;

}