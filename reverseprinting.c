#include<stdio.h>
void main (){
    int n;
    int d1,d2,d3,d4,d5;
    printf("enter the five digit number \n");
    scanf("%d",&n);
    d1 = n%10;
    n = n/10;
    d2 = n%10;
    n = n/10;
    d3 = n%10;
    n = n/10;
    d4 = n%10;
    n = n/10;
    d5 = n%10;
    int rev = d1*10000+d2*1000+d3*100+d4*10+d5;
    printf("the reverse number =%d",rev);
}