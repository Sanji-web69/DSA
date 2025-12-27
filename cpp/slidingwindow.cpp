#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[7]={7,4,8,9,6,3,2};
    int n=7,target=11,i,j,k=3,ans;
    int window[3];

    for(i=1;i<=n-2;i++){
        ans=a[i-1]+a[i]+a[i+1];
        if(ans==target){
            for(j=0;j<3;j++){
                window[j]=a[i-1];
                i++;
            } 
        }
    }
    for(j=0;j<3;j++){
        cout<<" "<<window[j];
    }
}