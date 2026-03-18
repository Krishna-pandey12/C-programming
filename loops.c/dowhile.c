
    
#include<stdio.h>
int main() {
    int num, index = 0;
    printf("Enter a numb\n");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive numb.\n");
    } else {
        do {
            printf("%d ", index);
            index = index + 1;
        } while (index < num);
    }
    return 0;
}
