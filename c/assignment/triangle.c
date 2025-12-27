#include<stdio.h>
int main(){
    float l,b;

    printf("Enter length and breadth of triangle");
    scanf("%g %g",&l,&b);

    float area=0.5*l*b;
    printf("area of Triangle is:%g sq. unit",area);
    return 0;
}