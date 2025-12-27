#include<stdio.h>
int main(){
    int a[7]={4,0,5,8,0,6,7};
    int n=7,i,j,b[7],count=0;
     for(i=0;i<n;i++){
         if(a[i]!=0){
             b[i]=a[i];
               printf(" %d",b[i]);
               count++;
        }
     }
     for(i=count;i<n;i++){
        b[i]=0;
        printf(" %d",b[i]);
     }

    return 0;
}