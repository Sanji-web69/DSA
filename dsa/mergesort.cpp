#include<bits/stdc++.h>
using namespace std;

void merge(int arr[],int s,int e,int mid){
    int i=s,j=mid+1,k=0;
    int temp[e+1];
    while(i<=mid && j<=e){
        if(arr[i]<=arr[j]){
            temp[k]=arr[i];
            i++;k++;
        }
        else{
            temp[k]=arr[j];
            j++;k++;
        }
    }
    while(i<=mid){
    
        temp[k]=arr[i];
        i++;k++;
        
    }
    while(j<=e){
        temp[k]=arr[j];
        j++;k++;
   
    }
    k=0;
    for(i=s;i<e;i++){
        arr[i]=temp[k];
        k++;
    }

}

void mergesort(int arr[], int s, int e){
    if(s<e){
        int mid=(s+e)/2;
        mergesort( arr, 0, mid);
        mergesort(arr, mid+1, e);
        merge(arr,s,e,mid);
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

    mergesort(arr,0,n-1);

    cout<<"\nAfter sort: ";
    for(i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }

}