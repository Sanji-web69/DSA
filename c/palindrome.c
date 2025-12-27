#include<stdio.h>
int main(){
    int num,x, result=0,temp,reverse;
    printf("enter the number");//131
    scanf("%d",&num);

temp=num;//131
while(num>0){
    x=temp%10;//1
    result=result*10+x;//10
    temp=temp/10;//13
}
if(result==num){
    printf("Number is palindrome");
}
else{
    printf("Number is not palindrome");
}
    return 0;
}