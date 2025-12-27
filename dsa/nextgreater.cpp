#include<bits/stdc++.h>
using namespace std;

vector<int> nextgreater(int arr[],int n){
    stack <int> st;
    vector<int>ans(n,-1);
    int i;

    for(i=0;i<n;i++){
        while(!st.empty() && arr[i]>arr[st.top()]){
            ans[st.top()]=arr[i];
            st.pop(); 
        }
        st.push(i); 
    }
    for(i=0;i<n;i++){
        cout<<" "<<ans[i];
    }
    return ans;
}

int main(){
            //0 
            //7 5 7 -1 -1 -1
    int arr[6]={6,4,5,8,9,2};
    int n=6;
    nextgreater(arr,n);
}