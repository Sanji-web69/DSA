#include<iostream>
using namespace std;

template <typename t1,typename t2>
class Student{
    public:
    string name;
    //float percentage;
    //int rollno;
    t1 percentage;
    t2 rollno;

    void getDetail(string n,t1 per,t2 roll){
        name=n;
        percentage=per;
        rollno=roll;
        cout<<name;
        cout<<percentage;
        cout<<rollno;
    }
};

int main(){
 Student<float,int> s1;
 s1.getDetail("sanjeevani",9.4,20);

 Student<char,int> s2;
 s2.getDetail("sanju",'A',20);
}