#include<stdio.h.>
int main(){
    int n,a=5;
    printf("Enter a number");
    scanf("%d",&n);
    //printf("%d",n);

    int i=1;

    table:

      if(i<=10){
        a=n*i;
        printf("%d ",a);
        i++;
        goto table;
        
    }
}
