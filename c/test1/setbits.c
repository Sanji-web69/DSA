#include<stdio.h>

int main(){
    int num=6, count=0;

    while(num!=0){
    if(num&1==1){
       count++;
    }
    num=num>>1;
    }

    printf("Total number of set bits:%d",count);
    return 0;
}