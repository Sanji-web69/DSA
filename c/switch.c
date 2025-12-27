#include<stdio.h>
int main(){
    int amount=1000, money;
    char func;
    printf("enter 'w' to withdraw money and'd' to deposit money");
    scanf(" %c",&func);

    printf("enter amount");
    scanf("%d",&money);

    switch(func){

        case'd':
        case 'D':
        amount=amount+money;
        printf("total balance %d", amount);
        break;

        case 'w':
        case 'W':
        if(money> amount){ printf("insuficient amount");} 
        else{
        amount=amount-money;
        printf("total balance %d", amount);}
        break;

        default: printf("invalid case");
    }
    return 0;
}