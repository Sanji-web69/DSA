#include<iostream>
using namespace std;

class A{
 public:
 void show(){
    cout<<"Im From Class A";
 }
};
class B:virtual public A{
 public:
 void showB(){
    cout<<"Im From Class A";
 }


};
class C:virtual public A{
 public:
 void showC(){
    cout<<"Im From Class A";
 }

};
class D:public B,public C{
 public:
 void showD(){
    cout<<"Im From Class A";
 }
};

int main(){
    D d1;
    //d1.show(); ambigious
    d1.show();

}
