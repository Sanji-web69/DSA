#include<iostream>
using namespace std;

template<typename t>
void selSort(t arr[],int size){
    
    for(int i=0;i<size;i++){
        int min=i;
        for(int j=i+1;j<size;j++){
    
        if(arr[j]<arr[min]){
            min=j;
        }
            t temp=arr[i];
            arr[i]=arr[min];
            arr[min]=temp;
        
    }}

}
int main(){
    int arr[7]={4,7,5,9,2,4,0};
    int size=7;

    selSort<int>(arr,size);

    for(int i=0;i<size;i++){
        cout<<arr[i];
    }
}