#include<bits/stdc++.h>
using namespace std;

vector<int> nextsmaller(int arr[],int n){
    vector<int>ans(n,-1);
    stack<int>st;
    int i;

    // for(i=0;i<n;i++){
    //         while(st.empty()!=true && arr[i]<arr[st.top()]){
    //             ans[st.top()]=arr[i];
    //             st.pop();
    //         }
    //         st.push(i); 
    // }
    for(i=n-1;i>=0;i--){
            while(st.empty()!=true && arr[st.top()]>=arr[i]){
                st.pop();
            }
           if(st.empty()!=true){
            ans[i]=arr[st.top()];
            }
        
          st.push(i);
    
        }

    for(i=0;i<n;i++){
        cout<< " "<<ans[i];
    }
    return ans;

}

int main(){
    int arr[6]={6,4,5,3,9,2};
    int n=6;
    nextsmaller(arr,n);
}