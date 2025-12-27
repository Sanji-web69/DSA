#include<bits/stdc++.h>
using namespace std;

int partition(int s,int e, int arr[]){
    int i=s;
    int j=e;
   
    int pivot=arr[s];

    while(i<j){

        while(arr[i]<=pivot && i<=e-1 ){
            i++;
        }
        while(arr[j]>=pivot && j>=s+1){
            j--;
        }
        if(i<j){
        swap(arr[i],arr[j]);
        }
        else{
        swap(arr[j],pivot);
        return j;
        }
    }
   
}

void quicksort(int s,int e,int arr[]){
while(s<e)
{
   int part=partition(s,e,arr);
    quicksort(s,part-1,arr);
    quicksort(part+1,e,arr);
}
}

int main(){
    int arr[10]={13,12,4,5,6,8,15,16,9,7};
    int n=10;
    int i;

    cout<<"Before sort: ";
    for(i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }

quicksort(0,n-1,arr);

    cout<<"\nAfter sort: ";
    for(i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }


}