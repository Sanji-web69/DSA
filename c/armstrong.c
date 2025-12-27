#include<stdio.h>
#include<math.h>
int main(){
    int num,x,result=0,temp,count;
    printf("enter the number");//131
    scanf("%d",&num);

temp=num;//153
while(temp>0){
    x=temp%10;//1
     count++;//1
    temp=temp/10;//15
}
printf("count %d",count);


if(result==num){
    printf("Number is armstrong");
}
else{
    printf("Number is not amstrong");
}

return 0;
}

while(temp>0){
    x=temp%10;//1
    result=ceil(pow(x,count))+result; 
    temp=temp/10;//15
}

