#include<stdio.h>
int main(){
    int a,b;
    printf("enter the two values");
    scanf("%d\n%d",&a,&b);
    (a>>b-1)&1?printf("setbit"):printf("not setbit");

    return 0;
}