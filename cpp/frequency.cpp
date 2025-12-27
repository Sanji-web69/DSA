#include<bits/stdc++.h>
using namespace std;

int main(){

   int arr[10]={2,3,4,8,1,2,5,6,6,8};
   int n=10;

   map<int,int> freq;

   // map<int,int> :: iterator it;

   for(int i=0;i<n;i++){
    freq[arr[i]]++;
   }
   cout<<freq[8];

}