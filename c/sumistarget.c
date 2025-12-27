#include<stdio.h>

int sumoftarget(int arr[],int k,int n){
    for(int i=0;i<=n;i++){
    for(int j=i;j<=n;j++){
        if(arr[i]+arr[j]==k){
            printf("%d%d",i,j);
            return 1;
        }
    }
}
}

int main(){

    int arr[9]={0,1,2,3,4,5,6,1,8};
    int n=9,k=7;
    
    int ans= sumoftarget(arr,k,n);  
    printf("\n%d",ans);
    return 0;
}




