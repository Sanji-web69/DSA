#include<iostream>
using namespace std;

class A{
    public:
    A(){
        cout<<"im class A";
    }
    A(A &obj){
        cout<<"im copy";
    }
};


int main(){
    A a1;
    A b1(a1);
}