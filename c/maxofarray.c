#include<stdio.h>

int main(){
    int arr[7]={2,4,9,4,6,5,1};
    int max=0,n=7;
    for(int i=0;i<=n;i++){
      if (arr[i]>arr[max]){
        max=arr[i];
      }
    }
    printf("%d",max);
}