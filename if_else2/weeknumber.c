#include <stdio.h>
int main(){
    int week;
    //Input week number from user 
    printf("Enter week number (1-7):");
    scanf("%d",&week);
    //use if_else to check and print corresponding day 
    if(week == 1){
        printf("Monday\");
    } else if (week ==2){
    printf("Tuesday\n");
     
    }else if (week==3){
    printf("wednesday\n");

    }else if(week==4){
    printf("thursday\n");
    }
}