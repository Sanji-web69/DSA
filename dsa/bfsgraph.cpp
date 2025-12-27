#include<bits/stdc++.h>
using namespace std;

void bfs(vector<int> adj[],int start,int visited[]){
    queue<int> q;
    q.push(start);
    visited[start]=1;

    while(!q.empty()){
        int node=q.front();
        q.pop();
        cout<<node<<"\t";
        for(int i=0;i<adj[node].size();i++){
            int neb=adj[node][i];
                if(visited[neb]!=1){
                    q.push_back(neb);
                    visited[neb]=1;
                }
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
        bfs(adj, i, visited);
    }
    }

cout<<"No of disconnect components"<<count;
    
}
