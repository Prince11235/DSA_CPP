#include<iostream>
#include<queue>
#include <algorithm>
using namespace std;

class MinHeap{
    public:
    // int arr[50];
    vector<int>arr;
    int idx;

    MinHeap(int x){
        idx=1;
        vector<int> v(x);
        arr=v;
    }
    int top(){
        return arr[1];
    }
    int size(){
        return idx-1;
    }
    void push(int val){
        if(idx ==arr.size()){
            cout<<"heap is full"<<endl;
            return;
        }
        arr[idx]=val;
        
        int i=idx;
        idx++;
        while(i!=1){
           int parent=i/2;
           if(arr[i]<arr[parent]){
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
        int smallest=i;
        while(true){
            int left=2*i;
            int right=2*i+1;
            if(left<idx && arr[left]<arr[smallest]){
                smallest=left;    
            }
            if(right<idx && arr[right]<arr[smallest]){
                smallest=right;    
            }
            if(smallest==i) break;
            else{
                swap(arr[i],arr[smallest]);
                i=smallest;
            }
        }
    }



};
int main(){
    MinHeap m(5);

    m.push(15);
    m.push(5);
    m.push(30);
    m.push(10);
    m.push(1);
    // The smallest element is at the top
    cout << "Smallest element: " << m.top() << endl;
    cout << "The size of heap: " << m.size() << endl;


    m.pop(); // Removes 5
    cout << "New smallest: " << m.top() << endl;   
    cout << "The size of heap: " << m.size() << endl;  
}