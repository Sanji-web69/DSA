#include<bits/stdc++.h>
using namespace std;

void fun(string s, int index, string &temp){

    if(index==s.size()){
        cout<<temp<<endl;
        return;
    }

    temp.push_back(s[index]);
    fun(s,index+1,temp);

    temp.pop_back();
    fun(s,index+1,temp);

}

int main(){
    string s= "abc";
    string temp="";
    fun(s,0,temp);

    return 0;
}