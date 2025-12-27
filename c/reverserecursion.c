#include<stdio.h>

int reverse(int num,int result){

    if(num==0){
        return result;
    }
    int n;
    n=num%10;//4
    num=num/10;//123
    result=(result*10)+n;//4
    return reverse(num,result);//(123,4)
}

int main(){

    int num=1234;
    int result=0;
    int ans=reverse(num,result);//1234
    printf("%d",ans);

    return 0;
}