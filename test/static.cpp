#include<iostream>
using namespace std;

class Counter{
public:
static int a;
Counter(int a){
    a++;
}
static void display(Counter &obj){
 cout<<a;
}
};
int Counter::a=0;

int main(){
Counter c(10);
Counter::display(c);

}