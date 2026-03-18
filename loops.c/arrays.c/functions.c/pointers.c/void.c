#include<stdio.h>
int main ()
{
    int i;
    char c;
    void *data;
    i=6;
    c='a';
    data = &i;
    printf("the data points to the integer value %d\n",*((int*)data));
    data = &c;
    printf("the data now points to the character %c\n",*(char*)data );
    return 0;
}