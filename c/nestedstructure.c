#include<stdio.h>

int main(){

int i;

struct Address{
  char city[50];
  int pincode;
};

struct Employee{
  char name[50];
  int age;
  struct Address add;
};

void filter(struct Employee detail[]){
printf("Employee with pincode 452001:\n\n");
   for(int i=0;i<2;i++){ 
    if(detail[i].add.pincode==452001){
        printf("Name: %s \t",detail[i].name);
        printf("pincode: %d\n\n",detail[i].add.pincode);
    }
}
}

struct Employee detail[2];


for(i=0;i<2;i++){

    printf("Enter name of employee %d:",i+1);
    scanf("%s:",detail[i].name);

    printf("Enter age %d:",i+1);
    scanf("%d",&detail[i].age);

    printf("Enter city name %d:",i+1);
    scanf("%s",detail[i].add.city);

    printf("Enter pincode %d:",i+1);
    scanf("%d",&detail[i].add.pincode);

}

filter(detail);
}