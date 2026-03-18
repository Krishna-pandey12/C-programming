#include <stdio.h>
struct employee {
    int id;
    float marks;

};
int main() {
    struct employee e1;
    e1.id = 12;
    e1.marks=34.12;
    printf("Employee id:%d\n",e1.id);
    printf("employee marks: %.2f\n",e1.marks);
    return 0;
}