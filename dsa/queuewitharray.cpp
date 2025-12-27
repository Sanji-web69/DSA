#include<bits/stdc++.h>
#define cap 5
using namespace std;

template<typename t>
class Queue{
    t *arr;
    int rear;
    public:
    Queue(){
        arr=new t[cap];
        rear=0;
    }
    bool empty(){
        if(rear==0){
            return true;
        }
        return false;
    }
    bool full(){
        if(rear>=cap){
            return true;
        }
        return false;
    }
    void push(t data){
        if(full()==true){
            cout<<"queue overflow\n";
            return;
        }
        arr[rear]=data;
        rear++;
        cout<<data<<" inserted\n";
    }
    t pop(){
        if(empty()==true){
            int ans;
            cout<<"queue underflow";
            return ans;
        }
        for(int i=0;i<=rear;i++){
            arr[i-1]=arr[i];
        }
        if(empty()!=true){
        
        rear--;
        }
        
    }
    t front();
    t back();
};
template<typename t>
t Queue<t>::front(){
     if(empty()==true){
        t ans;
            cout<<"queue underflow";
            return ans;
        }
cout<< arr[0]<<endl;
}

template<typename t>
t Queue<t>::back(){
    if(empty()==true){
        t ans;
            cout<<"queue underflow";
            return ans;
        }
    cout<< arr[rear-1]<<endl;
}


int main(){
    Queue<int> q1;
    q1.push(5);
    q1.push(10);
    q1.push(20);
    q1.push(30);
    q1.push(40);
    q1.pop();
    q1.pop();
    q1.front();
    q1.back();
    q1.push(50);
    q1.push(60);
 
    
    
}
