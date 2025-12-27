#include<iostream>
using namespace std;

class Abc{
int y;
public:
  friend void display(Abc &obj);
};

void display(Abc &obj){
 obj.y=10;
 cout<<obj.y;
}

int main(){
Abc a1;
display(a1);
}