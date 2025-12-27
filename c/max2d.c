#include<stdio.h>

int main(){
    int arr[4][4]={{1,2,3,8},{5,6,7,4}};
    int r=4, c=4,i,j,max=0;

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(arr[i][j]>max){
                max=arr[i][j];
                
            }
            
            }
            
        }
        printf("%d",max);
    
    
}
