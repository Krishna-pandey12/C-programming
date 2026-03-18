#include<stdio.h>
#include<math.h>
void main(){
    double a,b,c,discriminant,root1,root2;
    printf("enter coefficients a,b and c:");
    scanf("%lf %lf %lf",&a,&b,&c);
    discriminant = b*b-4*a*c;
    if(discriminant>0){
        printf("roots are real and distinct");
        root1 = (-b + sqrt(discriminant))/(2*a);
        root2 = (-b - sqrt(discriminant))/(2*a);
        printf("root1 = %.2lf and root2 = %.2lf",root1,root2);

    }
    else if (discriminant == 0){
        printf("roots are equal ");
        root1 = root2 = -b/(2*a);
        printf("root1 = root2 =%.2lf;",root1);

    }
    else {
        printf("roots are imaginary");
    }
}