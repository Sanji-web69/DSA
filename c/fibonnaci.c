#include<stdio.h>
int main(){
    int n;
    printf("enter value of n");
    scanf("%d",&n);
    int a=0,b=1,c;
    printf("Fibonnaci series is:%d %d",a,b);

for(int i=2;i<=n;i++){
    c=a+b;
    a=b;
    b=c;
    printf("%d",c);
}
    return 0;
}