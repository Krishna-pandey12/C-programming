// #include<stdio.h>
// struct student
// {
//     int id;
//     char name [20];
//     float height;
    

// };
// int main(){


// struct student s1;
// s1.id=25;
// s1.height=6.2;

// s1.name=shivam;
// printf("student.id:%d\n,student.height:%d\n,student.name:%d\n",s1.id,s1.height,s1.name);



// }
#include <stdio.h>
#include <string.h>

struct student {
    int id;
    char name[20];
    float height;
};

int main() {
    struct student s1;

    // Assign values to struct members
    s1.id = 25;
    s1.height = 6.2;
    strcpy(s1.name, "shivam"); // Use strcpy to copy a string into the char array

    // Print the values of the struct members
    printf("Student ID: %d\n", s1.id);
    printf("Student Height: %.2f\n", s1.height);
    printf("Student Name: %s\n", s1.name);

    return 0; // Indicate successful execution
}
