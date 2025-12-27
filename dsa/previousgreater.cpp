#include<bits/stdc++.h>
using namespace std;

vector<int> prevgreater(int arr[],int n){

    vector<int>ans(n,-1);
    stack<int> st;
    int i;
    for(i=0;i<n;i++){
        if(st.empty()!=true){
        while(st.empty()!=true && arr[st.top()]<=arr[i]){
            st.pop();
        }
    
        if(st.empty()!=true){
            ans[i]=arr[st.top()];
        }
    }
        st.push(i);

    }
    for(i=0;i<n;i++){
        cout<<ans[i];
    }
    return ans;
}

int main(){
    int arr[6]={9,2,4,6,8,1};
    int n=6;

    prevgreater(arr,n);

}