#include<iostream>
#include<queue>
using namespace std;
    
    void heapify_up(int i,int arr[]){
    int parent=i/2;
    while(i!=1){
        if(arr[parent]<arr[i]){
            swap(arr[parent],arr[i]);
        }
        else break;
        i=parent;
    }
}

void buildMaxheap(int input[],int arr[],int n){
    int idx=1;
    for(int i=0;i<n;i++){
        arr[idx]=input[i];
        heapify_up(idx,arr);
        idx++;
    }
}

int main(){
    int input[]={15,2,20,12,18,5};
    int n=sizeof(input)/sizeof(input[0]);
    for(int i=0;i<n;i++){
        cout<<input[i]<<" ";
    }
    cout<<endl;
    int heap[100];
    buildMaxheap(input,heap,n);
    for(int i=1;i<=n;i++){
        cout<<heap[i]<<" ";
    }
}
