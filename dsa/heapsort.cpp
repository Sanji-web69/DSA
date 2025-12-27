//heap Sort
#include<bits/stdc++.h>
using namespace std;
void heapify(int arr[],int i,int size){
    int lc=2*i+1;
    int rc=2*i+2;
    int largest=i;
    if(lc<size&& arr[lc]>arr[largest])
        largest=lc;
    if(rc<size&& arr[rc]>arr[largest])
        largest=rc;
    if(largest!=i){
        swap(arr[i],arr[largest]);
        heapify(arr,largest,size);
    }
}
int main(){
    int arr[9]={50,33,82,87,93,47,46,23,29};
    int size=9;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<"\t";
    }
    for(int i=(size/2)-1;i>=0;i--){
        heapify(arr,i,size);
    }
    cout<<"\n";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<"\t";
    }
}