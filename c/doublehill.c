#include<stdio.h>
int main(){

    int i,j,n=5;

    for(i=1;i<=n;i++){
        //1 hill
        for(j=i;j<=n;j++){
            printf(" ");
        }
        for(j=1;j<i;j++){
            printf("*");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
        for(j=i;j<=n;j++){
            printf(" ");
        }
        for(j=i;j<=n;j++){
            printf(" ");
        }
        for(j=1;j<i;j++){
            printf("*");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
}