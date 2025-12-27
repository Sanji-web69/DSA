#include<stdio.h>

void bubble(int c[],int cn){

for(int i=0;i<=cn;i++){
   for(int j=0;j<cn-1;j++){
    if(c[j]>c[j+1]){
        int temp=c[j];
        c[j]=c[j+1];
        c[j+1]=temp;
    }
  }
}
}

int main(){
    int a[4]={10,20,48,58};
    int b[5]={5,6,7,8,9};

    int c[9];
    int cn=9, an=4,bn=5,i,j;
    for(i=0;i<=an;i++){
            c[i]=a[i];
    }
     for(i=0;i<cn;i++){
            c[i+an]=b[i];
    }
    
    printf("Before sort");
    for(i=0;i<cn;i++){
        printf(" %d",c[i]);
    }

    bubble(c,cn);

    printf("\nAfter sort");
    for(i=0;i<cn;i++){
        printf(" %d",c[i]);
    }


    return 0;
}