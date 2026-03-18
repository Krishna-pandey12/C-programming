#include <stdio.h>
void towerOfHanoi(int n, char source, char auxiliary, char destination) { 
    if (n == 1) { 
        printf("Move disk %d from %c to %c \n", n, source, destination);
     } 
     else { towerOfHanoi(n-1, source, destination, auxiliary); 
        printf("Move disk %d from %c to %c \n", n, source, destination);
         towerOfHanoi(n - 1, auxiliary, source, destination);
         }
        }
int main() {
int n; 
printf("Enter number of disks : ");
scanf("%d", &n); printf("Moves required : \n"); 
towerOfHanoi(n, 'S', 'A', 'D'); return 0;
}