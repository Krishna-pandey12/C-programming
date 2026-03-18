#include<stdio.h>
#include <string.h>
int main (){
    char str1[50],str2[50];
    int i=0, j=0,length=0,len1,len2=0,same =0;
    printf("enter the first string" );
    gets(str1);
    printf("enter the second string");
    gets(str2);
    len1 =strlen(str1);
    len2 =strlen(str2);
    if(len1==len2){
        while(i<len1)
        {
            if(str1[i]==str2[j])
            i++;
             break;

        }
        if (i==len1)
        {
            same==1;
            printf("\n the two strings are equal");

        }
        else 
        printf("the two strings are not equal");
    }
    return 0;
}