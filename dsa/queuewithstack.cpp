#include<bits/stdc++.h>
using namespace std;
class Queue{
public:
stack <int> s;
stack <int> temp;

bool empty();
void push(int data);
int back();
int front();
int pop();
};
bool Queue:: empty(){
    if(s.empty()==true){
        return true;
    }
    return false;
}
void Queue:: push(int data){
    s.push(data);
}
int Queue:: back(){
    if(empty()==true){
        cout<<"queue underflow";
        return -1;
    }
    return s.top();
}

int Queue::front(){
    if(s.empty()==true){
        cout<<"queue underflow";
        return -1;
    }
    while(s.empty()!=true){
        temp.push(s.top());
        s.pop();   
     }
     int ans=temp.top();

     while(temp.empty()!=true){
        s.push(temp.top());
        temp.pop();   
     }
return ans;
}

int Queue:: pop(){
     if(empty()==true){
        cout<<"queue underflow";
        return -1;
    }
    while(s.top()!=true){
        temp.push(s.top());
        s.pop();   
     }
     int popelement=temp.top();

     while(temp.top()!=true){
        s.push(temp.top());
        temp.pop();   
     }
     return popelement;
}
int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(20);
    cout<<"front element"<<q.front()<<endl;
    cout<<"back element"<<q.back()<<endl;
    q.pop();
}
