#include<stdio.h>

int swap(int *a, int *b){
    int temp= *a;
    *a=*b;
    *b=temp;
printf("values before swaping: %d %d",*a,*b);
}

int main(){
    int a,b;

    printf("Enter first value");
    scanf("%d",&a);
    printf("Enter second value");
    scanf("%d",&b);

    printf("values before swaping: %d %d",a,b);
    swap(&a,&b);

return 0;
}