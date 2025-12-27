#include<stdio.h>
int main(){
    int n=5,print=0,count=1;
    
for(int i=0;i<=5;i++){
   printf("*");
   print++;
   if(print==count){
    printf("\n");
    count++;
    print=0;
   }
}
}