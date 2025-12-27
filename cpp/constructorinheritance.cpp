#include<iostream>
using namespace std;

class Base{
public:
Base(){
    cout<<"base class\n";
}
};

class Derived:public Base{
public:
Derived(){
    cout<<"Derived class\n";
}
};
int main(){
    Base objb;
    Derived objd;
}