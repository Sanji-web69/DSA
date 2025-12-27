#include<stdio.h>
int main(){
    float l,w;

    printf("Enter length and width of Rectangle");
    scanf("%g %g",&l,&w);

    float perimeter=2*(l+w);
    printf("Perimeter of Rectangle is:%g sq. unit",perimeter);
    return 0;
}