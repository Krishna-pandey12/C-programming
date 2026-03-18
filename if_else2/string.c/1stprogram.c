 #include<stdio.h>
 int main(){
   int i=0;
  char str[100];
   int length;
    printf("\n enter the string");
   scanf([^%s],&str);
   while(str[i]!='\0')
   i++;
     length=i;
     printf("\n  the length of the string is %d",length);
    return 0;
     }
// #include <stdio.h>

// int main() {
//     int i = 0;
//     char str[100];
//     int length;

//     printf("Enter the string: ");
//     fgets(str, sizeof(str), stdin); // Use fgets instead of gets for safety

//     // Remove newline character added by fgets if present
//     while (str[i] != '\0') {
//         if (str[i] == '\n') {
//             str[i] = '\0';
//             break;
//         }
//         i++;
//     }

//     length = i; // Length of the string
//     printf("The length of the string is %d\n", length);
    
//     return 0;
// }
