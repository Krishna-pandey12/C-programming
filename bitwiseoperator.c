#include <stdio.h>

int main() {
    int a = 5; // 0101 in binary
    int b = 3; // 0011 in binary

    printf("AND: %d\n", a & b); // 1
    printf("OR: %d\n", a | b);  // 7
    printf("XOR: %d\n", a ^ b); // 6
    printf("NOT: %d\n", ~a);    // -6
    printf("Left Shift: %d\n", a << 1); // 10
    printf("Right Shift: %d\n", a >> 1); // 2

    return 0;
}