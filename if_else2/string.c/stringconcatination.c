// #include <stdio.h>
// #include<string.h>
// int main(){
//     char str1[50]="programming";
//     char str2[10]="in c ";
//     strcat(str1,str2);
//     printf("\n str1 %s,str2 %s");
//     return 0;
// }
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "programming";
    char str2[10] = "in c ";
    
    // Concatenate str2 to str1
    strcat(str1, str2);
    
    // Print both strings
    printf("\n str1: %s, str2: %s\n", str1, str2);
    
    return 0;
}
