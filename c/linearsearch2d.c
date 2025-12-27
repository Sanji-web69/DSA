#include<stdio.h>
int main(){

    int arr[4][4]={{1,2,3,4},{5,6,7,8}};
    int r=4, c=4, k=6,i,j;

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(arr[i][j]==k){
               printf("%d %d\n%d",i,j,arr[i][j]);
            }
        }
         
    }

    return 0;
}