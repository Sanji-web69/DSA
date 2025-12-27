#include<bits/stdc++.h>
#define size 10
using namespace std;

class Heap{
    public:
    int arr[size];
    int count;
    Heap(){
        count=0;
    }
    void insertAtHeap(int d);
    void printHeap();
    void deleteValue(int d);
};
void Heap :: deleteValue(int d){
    swap(arr[1],arr[count]);
    count--;
    int index=1;
    while(index<=count){
        int lc=2*index;
        int rc=2*index+1;

        int largest=index;
        if(lc<=count && arr[lc]>arr[largest])
            largest=lc;
        if(rc<=count && arr[rc]>arr[largest])
            largest=rc;
        if(largest!=index){
            swap(arr[index],arr[largest]);
            index=largest;
        }
        else
        break;
    }
}
void Heap :: printHeap(){
    for(int i=1;i<=count;i++){
        cout<<arr[i]<<"\t";
    }
}
void Heap :: insertAtHeap(int d){
    if(count==size){
        cout<<"heap overflow";
        return;
    }
    count++;
    arr[count]=d;

    int index=count;
    while(index>0){
        int parentIndex=index/2;
        if(parentIndex>0 && arr[parentIndex]<arr[index]){
            swap(arr[parentIndex],arr[index]);
            index=parentIndex;
        }
        else{
            break;
        }
    }
}
int main(){
    Heap maxheap;
    maxheap.insertAtHeap(60);
    maxheap.insertAtHeap(70);
    maxheap.insertAtHeap(50);
    maxheap.insertAtHeap(80);
    maxheap.insertAtHeap(90);
    maxheap.printHeap();  
    maxheap.deleteValue(90);  
    cout<<"\n";
    maxheap.printHeap();  
}
