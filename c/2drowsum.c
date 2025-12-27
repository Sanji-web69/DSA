#include<stdio.h>

int main(){

    int arr[3][4]={{1,2,3,4},{5,6,7,8},{1,4,6,8}};

    int i,j,r=3,c=4;
    for(i=0;i<r;i++){
        int sum=0;
        for(j=0;j<c;j++){
           sum= sum+ arr[i][j];
        }
        printf(" %d",sum);
    }
    return 0;
}