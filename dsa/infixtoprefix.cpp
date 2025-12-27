#include<bits/stdc++.h>
using namespace std;

int getpriority(char ch){
    if(ch=='^'){
        return 3;
    }
    else if(ch=='*' || ch=='/'){
        return 2;
    }
     else if(ch=='+' || ch=='-'){
        return 1;
    }
    return -1;
}

void reverse(string &s){
    int i=0;int j=s.size()-1;
    while(i<=j){
        swap(s[i],s[j]);
    }
    for(i=0;i<s.size();i++){
        if(s[i]==')'){
            s[i]='(';
        }
        else if(s[i]=='('){
            s[i]=')';
        }
    }
}

string infixtoprefix(string &s){

    reverse(s);
    stack<char>st;
    string ans="";
    for(int i=0;i<s.size();i++){
        if(s[i]>='a'&& s[i]<='z' || s[i]>='A'&& s[i]<='Z' || s[i]>='0'&& s[i]<='9'){
            ans+=s[i];
        }
        else if(s[i]=='('){
            st.push(s[i]);
        }
        else if(s[i]==')'){
           while(st.empty()!=true && st.top()!='(') {
            ans+=st.top();
            st.pop();
           }
           st.pop();
        }
        else{
            if(s[i]=='^'){
                while(st.empty()!=true && getpriority(s[i]<=getpriority(st.top()))){
                  ans+=st.top();
                    st.pop();
                }
                st.push(s[i]);
            }
            else{
                while(st.empty()!=true && getpriority(s[i]<getpriority(st.top()))){
                    ans+=st.top();
                    st.pop();
                }
                st.push(s[i]);
            }

        }
    }
    while(st.empty()!=true){
        ans+=st.top();
        st.pop();
    }
    reverse(ans);
    return ans;
}
int main(){
    string s="(a-b/c)*(a/k-l)";
    string ans=infixtoprefix(s);
    cout<<ans;
}