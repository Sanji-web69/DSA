#include<stdio.h>
int main(){
    int a[8]={2,3,4,5,7,8,6,9};
    int n=8,i;
    int max=0;
    int secondmax=0;

    for(i=0;i<n;i++){
        if(a[i]>max){
            secondmax=max;
            max=a[i];
        }
        else if(a[i]>secondmax&&a[i]<max){
            a[i]=secondmax;
        }
    }
    printf("%d",secondmax);

    return 0;
}







/*int main(){

    int a[8]={2,3,4,5,7,8,6,9};
    int n=8,i, max=0;
    for(i=1;i<n;i++){
        if(a[i]>a[max])
            max=i;
    }
    a[max]=0;
    for(i=1;i<n;i++){
        if(a[i]>a[max])
            max=i;
    }
    printf("%d",max);

    return 0;
}*/