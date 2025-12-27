#include<iostream>
//#include<bits/stdc++.h>
using namespace std;

class Abc{
    int a;
    public:
    int b=5;
    void hello(){
        cout<<"hello"<<endl;
    }
    void setValue(){
        a=10;
        cout<<a<<endl;
    }
    void greetings();
};
void Abc::greetings(){
    cout<<"good morninggg";
}


int main(){
    
    Abc a1;
    a1.hello();
    a1.setValue();
    a1.greetings();








    // //cout<<a1.b;

    // string name;
    // cout<<"enter name";
    // getline(cin,name);
    // //cin>>name;
    // cout<<name;
    
}