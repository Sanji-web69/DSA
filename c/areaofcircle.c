#include<stdio.h>
int main(){
    int pi=3.14;
    int r;
    printf("enter radius");
    scanf("%d",&r);
    int area= pi*r*r;
    printf("area of circle is:%d",area);
}