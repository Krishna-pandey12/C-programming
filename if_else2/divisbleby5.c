#include <stdio.h>
int main()
{
    int n;
    printf("enter a number ");
    scanf("%d", &n);
    if (n % 5 == 0)
    {
        printf("divisble by 5");
    }
    else
    {
        printf("not divisble by 5");
    }
    return 0;
}