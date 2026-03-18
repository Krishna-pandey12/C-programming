#include <stdio.h>
int main(){
    char ch;
    //input character from user 
    printf("Enter any character :");
    scanf("%c",&ch);
    //check if character is uppercase
    if(ch >='A'&&ch <='Z'){
        printf("the character '%c'is an uppercase alphabet.\n",ch);

    }
    //check if character is lowercase
    else if(ch>='a'&&ch<='z'){
        printf("the character'%c'is a lowercase alphabet.\n",ch);
            }
            //if not an alphabet
            else{
                printf("the character '%c'is not an alphabet.\n",ch);


            }
            return 0;
}
