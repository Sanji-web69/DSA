#include<stdio.h>
void selection(int arr[], int n){

for(int i=0;i<n;i++){
   int min=i;
    for(int j=i+1;j<n;j++){
      if (arr[j]<arr[min]){
        min=j;
      }
      int temp=arr[min];
      arr[min]=arr[i];
      arr[i]=temp;
    }
}
}

int main(){
    int arr[7]={2,4,9,4,6,5,1};
    int n=7;

printf("\nArray before sort:");
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}

selection(arr,n);

printf("\nArray after sort:");
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}
return 0;
}