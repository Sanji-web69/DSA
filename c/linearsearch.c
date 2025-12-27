#include<stdio.h>

int linears(int arr[],int size,int target){

    if(arr[size-1]==target)
     return size-1;  
    if(size==0)
      return -1;

    return linears(arr,size-1,target);


}

int main(){
    int ans,n=5;
    int arr[5]={1,2,3,4,5};
    ans=linears(arr,n,2);
    printf("%d",ans);

    return 0;
}