#include<bits/stdc++.h>
using namespace std;

void dfs(vector<int> adj[],int start,int visited[]){
    cout<<start<<"\t";
    visited[start]=1;

    for(int i=0;i<adj[start].size();i++){
        int neb=adj[start][i];

        if(visited[neb]!=1){
            dfs(adj, start, visited);
        }
    }
}

int main(){
    int n=8;
    int m=9;

    vector<int> adj[n]; 

    for(int i=0;i<m;i++){
        int u;
        int v;
        cout<<"enter u";
        cin>>u;
        cout<<"enter v";
        cin>>v;
    }
//list
    adj[u].push_back(v);
    adj[v].push_back(u);

 int visited[n];
 int count=0;
   for(int i=0;i<n;i++){ 
    if(visited[i]!=1){
        count++;
        dfs(adj, i, visited);
    }
    }

cout<<"No of disconnect components"<<count;
    
}
