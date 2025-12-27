#include<stdio.h>
int main(){
    float vol,res;

    printf("Enter value of voltage");
    scanf("%g",&vol);
    printf("Enter value of resistance");
    scanf("%g",&res);

    float current=vol/res;
    printf("Value of current is:%g ampere",current);
    return 0;
}