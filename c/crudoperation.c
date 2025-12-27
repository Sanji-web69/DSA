#include<stdio.h>

struct Employee{
    char name[50];
    int age;
    int sal;
}detail[100];


int main(){
    int count=0;
    int ch;

    FILE *fp=fopen("emp.xls","w");

    do
    {
        printf("enter 1 to enter detail");
        printf("enter 0 to exit");
        scanf("%d",&ch);

        if(ch==1 ){
            if(count<=100){
            printf("Enter name of employee");
            scanf("%s",detail[count].name);

            printf("Enter age of employee");
            scanf("%d",&detail[count].age);

            printf("Enter salary of employee");
            scanf("%d",&detail[count].sal);

            count++;
            }
        }
        else if(ch==0){
            break;
        }
        else{
            printf("Invalid choice");
        }

    }while(1);

    for(int i=0;i<count;i++){
        fprintf(fp,"%s\t",detail[i].name);
        fprintf(fp,"%d\t",detail[i].age);
        fprintf(fp,"%d\t",detail[i].sal); 
    }
    fclose(fp);
}

//cam do the reading of data from xls file to array using fscanf by iterarting over feof