#include<iostream>
using namespace std;

class Base{
    public:
    //virtual
    virtual void show(){
        cout<<"from base\n";
    }
    //pure virtual
   // virtual void show()=0;
};

class Derived: public Base{
    public:
    void show(){
        cout<<"from derived\n";
    }
};

int main(){
    //Base b;
    Derived d;
    Base *b;
    b=&d;

    b->show();
    d.show();
}