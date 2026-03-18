// #include<stdio.h>
// #include<string.h>
// struct person{
//     int salary;
//     int age;
//     char name[20];

// };
// int main(){
//     struct person p1;
//     p1.salary=5000;
//     p1.age=50;
//     strcpy (p1.name,"shiva m");
//     printf("person name 1 :%s\n",p1.name);

//     struct person p2;
//     p2.age=20;
//     printf("person age 2 :%d\n",p2.age);
//     return 0;


//  }
// #include <stdio.h>
// #include <string.h>

// struct person {
//     int salary;
//     int age;
//     char name[20];
// };

// int main() {
//     struct person p1;  // Corrected the typo here
//     p1.salary = 5000;
//     p1.age = 50;
//     strcpy(p1.name, "shivam");
//     printf("person name 1: %s\n", p1.name);

//     struct person p2;
//     p2.age = 20;
//     printf("person age 2: %d\n", p2.age);

//     return 0;
// }
#include <stdio.h>

int main() {
    int value = 42;
    int *ptr1 = &value;  // Pointer to the integer
    int **ptr2 = &ptr1;  // Pointer to the pointer

    // Printing values
    printf("Value: %d\n", value);          // Direct access
    printf("Value via *ptr1: %d\n", *ptr1); // Access via ptr1
    printf("Value via **ptr2: %d\n", **ptr2); // Access via ptr2

    return 0;
}
