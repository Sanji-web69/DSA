#include<bits/stdc++.h>
using namespace std;

int main(){
    int n=6;
    int m=8;

    vector<vector<int>> mat(n,vector<int>(n));//adjacency matrix

    vector<int> adj[n]; //adjacency list

    for(int i=0;i<m;i++){
        int u;
        int v;
        cout<<"enter u";
        cin>>u;
        cout<<"enter v";
        cin>>v;

//matrix
    mat[u][v]=1;
    mat[v][u]=1;
//list
    adj[u].push_back(v);
    adj[v].push_back(u);

    }
}