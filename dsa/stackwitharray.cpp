#include<bits/stdc++.h>
#define cap 10
using namespace std;

template<typename t>
class Stack{
    t *arr;
    int peak;
public:
    Stack(){
        arr= new t[cap];
        peak=0;
    }
    
    bool empty(){
        if(peak==0){
            return true;
        }
        return false;
    }
    bool full(){
        if(peak>=cap){
            return true;
        }
        return false;
    }
    void push(t data){
        if(full()==true){
            cout<<"stack overflow"<<endl;
            return;
        }
            arr[peak]=data;
            peak++;
            cout<<data<<"inserted";
    }
    t top();
    t pop();

};
template<typename t>
t Stack<t>::top(){
    if(empty()==true){
        t temp;
        cout<<"stack underflow";
        return temp;
    }
    return arr[peak-1]
}
template<typename t>
t Stack<t>::pop(){
    if(empty()==true){
        t temp;
        cout<<"stack underflow";
        return temp;
    }
    peak--;
    return arr[peak];
}

int main(){
Stack<int> s;
s.push(5);
return 0;
}
