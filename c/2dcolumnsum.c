#include<stdio.h>

int main(){

    int arr[4][3]={{1,2,3},{5,6,7},{1,4,8},{9,6,5}};

    int i,j,r=4,c=3;
    for(i=0;i<c;i++){
        int sum=0;
        
        for(j=0;j<r;j++){
          sum=sum+arr[j][i];
        }
        printf(" %d",sum);
        
    }
    return 0;
}