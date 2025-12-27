#include<stdio.h>
#include<string.h>

int main(){

    // char name[12]={'s','a','n','j','e','e','v','a','n','i','\0'};

    char name[50];
    printf("Enter your name");
    //scanf("%s",name);
    fgets(name,50,stdin);

    int i=0,count=0;
    while(name[i]!='\0'){
        printf("%c",name[i]);
        //vowel count
        if(name[i]=='a'||name[i]=='e'||name[i]=='i'|| name[i]=='o'||name[i]=='u'){
            count++;
        }
        i++;
    }
    printf("%d",count);

    //reverse
    strlen(name); 
    printf(strrev(name));

    for(int j=strlen(name)-1;j<=0;j--){
        printf("%c",name[j]);
    }
    
}
