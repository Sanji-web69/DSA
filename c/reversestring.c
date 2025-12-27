#include<stdio.h>
#include<string.h>

int main(){
    char name[100];
    printf("Enter your name");
    fgets(name,100,stdin);

    int length=strlen(name);
    printf("%d",length);

    int i=0, j=length-1;

    for(i=0;i<length;i++){
        printf("%c",name[i]);
    }

    i=0;
    while(i<=j){
        char temp=name[i];
        name[i]=name[j];
        name[j]=temp;
        i++;j--;
    }

    for(i=0;i<length;i++){
        printf("%c",name[i]);
    }

    return 0;
}