#include<stdio.h>
int main(){
    int i ,print=0,count=7;

for(int i=0;i<25;i++){
   printf("*");
   print++;
   if(print==count){
    printf("\n");
    count--;
    print=0;
   }
}
}


/*for(i=1;i<=7;i++){
    int count=7;
    printf("*");
    count--;
    if(print==count){
        printf("\n");
        
    }
    print++;
    
}*/
