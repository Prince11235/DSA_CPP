#include<iostream>
#include<queue>
#include <algorithm>
using namespace std;

class MaxHeap{
    public:
    int arr[50];
    int idx;

    MaxHeap(){
        idx=1;
    }
    int top(){
        return arr[1];
    }
    int size(){
        return idx-1;
    }
    void push(int val){
        arr[idx]=val;
        
        int i=idx;
        idx++;
        while(i!=1){
           int parent=i/2;
           if(arr[i]>arr[parent]){
            swap(arr[i],arr[parent]);
           }
           else break;
           i=parent;
        }
    }
    void pop(){
        if(idx==1){
            cout<<"heap is empty";
            return;
        } 
        idx--;
        swap(arr[1],arr[idx]);
        int i=1;
        int largest=i;
        while(true){
            int left=2*i;
            int right=2*i+1;
            if(left<idx && arr[left]>arr[largest]){
                largest=left;    
            }
            if(right<idx && arr[right]>arr[largest]){
                largest=right;    
            }
            if(largest==i) break;
            else{
                swap(arr[i],arr[largest]);
                i=largest;
            }
        }
    }
};
int main(){
    MaxHeap m;

    m.push(15);
    m.push(5);
    m.push(30);
    m.push(10);
    // The largest element is at the top
    cout << "largest element: " << m.top() << endl;
    cout << "The size of heap: " << m.size() << endl;


    m.pop(); 
    cout << "New largest: " << m.top() << endl;   
    cout << "The size of heap: " << m.size() << endl;  
}