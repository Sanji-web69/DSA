#include<stdio.h.>

int fact(int n){
if (n==0||n==1)
{
    return 1;
}
n=n*fact(n-1);
return n;

}


int main(){
int factorial=fact(3);
printf("factorial of 3 is %d",factorial);

return 0;
}