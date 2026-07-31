#include<iostream>
#include<queue>
using namespace std;
    
    void heapify_down(int i,int arr[],int n){
        int largest=i;
        int left=2*i;
        int right=2*i+1;
        if(left<n && arr[i]<arr[left]){
            largest=left;
        }
        if(right<n && arr[i]<arr[right]){
            largest=right;
        }
        if (largest!=i) {
            swap(arr[i],arr[largest]);
            heapify_down(largest,arr,n);
        }
    }

void buildMaxheap(int arr[],int n){
    for(int i=(n-1)/2;i>=1;i--){
        heapify_down(i,arr,n);
    }
    for(int i=1;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[]={-1,15,2,20,12,18,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    buildMaxheap(arr,n);
}
