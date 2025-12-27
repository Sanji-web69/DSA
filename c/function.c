#include<stdio.h>

int func(int a, int b, char ob){
if(ob=='+'){
return a+b;
}

else{
return a-b;
}

}

int main(){
    int sum= func(5,6,'+');
    printf("%d",&sum);
    return 0;
}
