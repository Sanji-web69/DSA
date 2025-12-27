#include<iostream>
using namespace std;

class Abc{
    public:
    int x;
    int y;
    Abc(int a,int b){
        x=a;
        y=b;
    }
    Abc(){
        x=0;
        y=0;
    }

   Abc operator+ (Abc &a2){
    Abc a3;
    a3.x=x+a2.x;
    a3.y=y+a2.y;

    return a3;
   }
};

int main(){
  Abc a1(4,5);
  Abc a2(5,7);
  
  Abc a3=a1+a2;

  cout<<a3.x<<endl;
  cout<<a3.y;
}