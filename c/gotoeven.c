#include<stdio.h>

int main(){

    int i=0;

even:
    printf("%d ",i);
    i+=2;

 if(i<=10 && i%2==0){
    goto even;
    }
}
