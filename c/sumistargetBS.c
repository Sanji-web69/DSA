#include<stdio.h>

int main(){

    int arr[8]={0,54,6,8};
    int s=0, n=8,e=n-1, k=7;

    while(s<e){
        int sum=arr[s]+arr[e];
        if(sum==k){
            printf("true");
            break;
        }
        else if(sum<k){
            s++;
        }
        else{
            e--;
        }
    }
    return 0;
}