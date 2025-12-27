#include<iostream>
using namespace std;

class A{
    public:
    int a=10;
};

class B: public A{
    public:
    int b=0;
    B(){
        cout<<a<<endl;
    }
};

int main(){
B b1;
cout<<b1.a;
}