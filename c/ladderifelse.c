#include<stdio.h>
int main(){
    float unit,tax,bill;

    printf("Enter the total units used:");
    scanf(" %f",&unit);

    if(unit<=50){
        bill= unit*0.5;
    }
    else if(unit>50 && unit<=150){
        bill=25;
        unit=unit-50;
        bill=(unit*0.75)+bill;
    }
    else if(unit>150 && unit<=250){
        bill=100;
        unit=unit-150;
        bill=(unit*1.20)+bill;
    }
    else{
        bill=220;
        bill=unit*1.50+bill;
    }     
    
    if(bill>100){
       tax= bill*0.20;
       bill+=tax;
    }
    printf("bill is %f",bill);
    return 0;
}