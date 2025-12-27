#include<iostream>
using namespace std;
class Abc{
    public:
    static int count;
    
    Abc(){
        count++;
    }
 };
 int Abc::count=0;

 int  main(){

    Abc a1;
    Abc a2;
    Abc a3;

    cout<<"total objects: "<<Abc::count;
 }