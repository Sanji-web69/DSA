#include<stdio.h>

int binary(int a[][4],int r,int c,int target){
int s=0,e=r*c-1;
int mid;


while(s<=e){
mid=(s+e)/2;
int row=mid/c;
int column=mid%c;

if(a[row][column]==target){
return mid;
}

else if(a[row][column]<target){
s=mid+1;
}

else {
e=mid-1;
}
}
return -1;

}

int main(){

    int a[3][4]={{1,2,3,4},{5,6,7,8},{9,11,14,17}};
    int r=3,c=4;
    int target=1;

    int index=binary(a,r,c,target);

    if (index==-1){
        printf("Element not found");
    }
else{
    printf("indexof element %d %d",index/c,index%c);
}

}