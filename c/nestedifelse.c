#include<stdio.h>
int main(){
    float shopping;
    char pc;

    printf("are you a premium customer(y/n)");
    scanf(" %c",&pc);
    
    printf("How much is your shopping amount?\n");
    scanf("%f",&shopping);

    if(pc=='Y'||pc=='y'){
        if(shopping>10000){
          printf("discount=15%%");}
        else{
          printf("discount=12%%");}
    }
    else
        if(shopping>10000){
          printf("discount=10%%");}
        else{
          printf("no discount");}
    return 0;
}