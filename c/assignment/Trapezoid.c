#include<stdio.h>
int main(){
    float a,b,h;

    printf("Enter the two parallel sides of trapezoid");
    scanf("%g %g",&a,&b);
    printf("Enter the height");
    scanf("%g",&h);


    float area=(a+b)*h/2;
    printf("area of Trapezoid is: %g sq. unit",area);
    return 0;
}