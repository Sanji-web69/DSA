#include<iostream>
using namespace std;

class Student{
    public:
    int rollno;
    void setRoll(int data){
   // Student(int data){
        rollno=data;
    }

};
class Test: public Student{
    public:
    int mark1,mark2,mark3,mark4,mark5;
    //Test(int sub1,int sub2,int sub3,int sub4,int sub5){
    void marks (int sub1,int sub2,int sub3,int sub4,int sub5){
        mark1=sub1;
        mark2=sub2;
        mark3=sub3;
        mark4=sub4;
        mark5=sub5;
    }
      
};
class Result: public Test{
public:
int total,avg;
//Result(int mark1,int mark2,int mark3,int mark4,int mark5){
void res(){
total=mark1 + mark2 + mark3+ mark4+ mark5;
avg=total/5;
}

void display(){
    cout<<"Roll no is: "<<rollno<<endl;
    cout<<"Total marks: "<<total<<endl;
    cout<<"Average is: "<<avg<<endl;
}
};
int main(){
    Result r1;
    r1.setRoll(1);
    r1.marks(50,60,10,30,50);
    r1.res();
    r1.display();
    
}