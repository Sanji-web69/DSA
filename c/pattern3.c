#include<stdio.h>
int main(){
    int n=5,i,j;
    for(i=n-1;i>=1;i--){
        printf(" ");
        for(j=1;j<=2*i-i;j++){
            printf("*");
        }
        printf("\n");
        
    }

    return 0;
}
