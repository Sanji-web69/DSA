#include<stdio.h>

void insertion(int arr[],int n){
int elem;
for(int i=1;i<n;i++){
   elem=arr[i];
   
   int j=i-1;
    while(j>=0 && arr[j]>elem){
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=elem;
}
}

int main(){

int arr[10]={9,4,3,5,6,7,1,2,3,4};
int n=10;

printf("\nArray before sort:");
for(int i=0;i<=n;i++){
    printf("%d ",arr[i]);
}

insertion(arr,n);

printf("Array after sort:");
for(int i=0;i<=n;i++){
    printf("%d ",arr[i]);
}

return 0;
}
