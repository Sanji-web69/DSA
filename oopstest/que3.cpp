#include<iostream>
using namespace std;

class Shape{
    public:
    virtual void area()=0;
};

class Circle:public Shape{
    public:
    int ar,r=5;
    void area(){
        ar=3.14*r*r;
        cout<<"circle"<<ar<<endl;
    }
};
class Rectangle:public Shape{
    public:
    int ar,l=5,b=7;
    void area(){
        ar=l*b;
        cout<<"rectangle"<<ar;
    }
};
int main(){
    Circle c1;
    c1.area();
    Rectangle r1;
    r1.area();

}