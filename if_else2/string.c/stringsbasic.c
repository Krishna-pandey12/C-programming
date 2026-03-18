// #include<stdio.h>
// int main(){
//     char arr[] = {'h','e','l','l','o'};
//     int i = 0;
//     while(arr[i]!='\0'){
//         printf("%c",arr[i]);
//         i++;

//     }
//     return 0;
// }
#include <stdio.h>
int main()
{
    char arr[] = "hello world";
    int i = 0;
    while (arr[i] != '\0')
    {
        printf("%c", arr[i]);
        i++;
    }
    return 0;
}