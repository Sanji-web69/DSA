#include<stdio.h>
#include<string.h>
int main(){
    char a[60]="ppinformationtechnologypppppp";
    int len=strlen(a);
    int i;
    int ansS,ansL;
    strlwr(a);

    i=0;
    while(i<len){

        if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'){
             ansS=i;
             break;
        }
        i++;
    }


    i=len-1;
    while(i!=0){

        if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'){
             ansL=i;
             break;
        } 
        i--;
    }


    for(i=ansS;i<=ansL;i++){
        printf("%c",a[i]);
    }

    return 0;
}