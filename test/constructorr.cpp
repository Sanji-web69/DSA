#include<iostream>
using namespace std;
 class Box{
    public:
    Box(){
        cout<<"i'm box";
    }
    Box(int a,int b){
        cout<<a+b;
    }
    Box( Box &obj){
        cout<<"Im copy constructor";
    }

 };

 int main(){
    Box b1;
    Box b2(3,4);
    Box b3(b2);
    return 0;
 }