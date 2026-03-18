// #include<stdio.h>

// // Function prototype with correct parameter names
// int rectangle_area(int l, int b);

// int rectangle_area(int l, int b) {
//     int area = l * b; // Use correct variable names
//     return area;
// }

// void main() {
//     int l, b, area;
//     printf("Enter the length of the rectangle: ");
//     scanf("%d", &l);
//     printf("Enter the breadth of the rectangle: ");
//     scanf("%d", &b);
//     area = rectangle_area(l, b);
//     printf("Area of the rectangle is: %d\n", area);
// }

#include<stdio.h>
int rectangle_area(int l,int b);
int rectangle_area(int l,int b){
    int area = l * b;
    return area;
}
void main(){
    int l,b,area;
    printf("enter the length of rectangle : ");
    scanf("%d",&l);
    printf("enter the bredth of rectangle : ");
    scanf("%d",&b);
    area = rectangle_area(l,b);
    printf("area of rectangle is :%d\n",area);
}   