#include<stdio.h>

int main(){

    int arr[3][4]={{1,12,3,14},{5,6,7,8},{1,4,6,8}};

    int i,j,r=3,c=4,max,temp=0,index;
    for(i=0;i<r;i++){
        int sum=0,max=temp;
        for(j=0;j<c;j++){
           sum= sum+ arr[i][j];  
        }
        printf(" %d",sum);
        
        if(sum>max){
           temp=sum;
           index=i;
        }
    }
       printf("\n%d",temp);
       printf("\n%d",index);
   
        
    return 0;
}