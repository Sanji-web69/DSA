#include<stdio.h>

int sum(int arr[],int size){
    int anssum=0,i=0;
    if(i==size){
        return 0;
    }
    return arr[0] + sum(arr+1,size-1);
    
}

int main(){
    int arr[10]={1,2,6,8,7,9,0,6,3,9};
    int n=10;
    int ans=sum(arr,n);
    printf("Sum is:%d", ans);
    return 0;
}