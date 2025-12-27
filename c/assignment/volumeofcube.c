#include<stdio.h>
#include<math.h>
int main(){
    float side;

    printf("Enter side length of cube");
    scanf("%g",&side);

    float volume=pow(side,3);
    printf("Volume of cube is:%g cube unit",volume);
    return 0;
}