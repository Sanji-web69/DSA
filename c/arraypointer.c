#include<stdio.h>

int func(int n, int *ptr){
    for(int i=0;i<n;i++){
        printf("%d",ptr[i]);
    }
}

int main(){
    int n=5;
    int arr[5]={1,2,3,4,5};
    func(n,arr);

    return 0;
}