#include<stdio.h>


int main(){
int i;

struct Product{
  char name[50];
  int price;
};


void filter(struct Product mobile[]){
printf("Mobile with price less than 15000\n\n");
   for(int i=0;i<5;i++){ 
    if(mobile[i].price<15000){
        printf("Name: %s \t",mobile[i].name);
        printf("price: %d\n\n",mobile[i].price);
    }
}
}

struct Product mobile[5];

for(i=0;i<5;i++){

    printf("Enter name of product %d:",i+1);
    scanf("%s:",mobile[i].name);

    printf("Enter price of product %d:",i+1);
    scanf("%d",&mobile[i].price);

}

filter(mobile);
}