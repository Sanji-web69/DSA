#include<iostream>
using namespace std;

class Abc{
    public:
    int x;
    int y;
    Abc(){
        x=5;
        y=10;
    }

   void operator++(){
    x=x+5;
    y=y-5;
   }
};

int main(){
    int a=10;
    ++a;

    Abc a1;
   // ++a1.x; works
   //returntype operator OP(){}

   ++a1;
   cout<<a1.x;
   cout<<a1.y;
}