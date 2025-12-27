#include<stdio.h>

void bubble(int arr[],int n){

for(int i=0;i<=n;i++){
   for(int j=0;j<n-1;j++){
    if(arr[j]>arr[j+1]){
        int temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
    }
  }
}
}

int main(){

int arr[10]={9,4,3,5,6,7,1,2,3,4};
int n=10;

printf("\nArray before sort:");
for(int i=0;i<=n;i++){
    printf("%d ",arr[i]);
}

bubble(arr,n);

printf("Array after sort:");
for(int i=0;i<=n;i++){
    printf("%d ",arr[i]);
}

return 0;
}
