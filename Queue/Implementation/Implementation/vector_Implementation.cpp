#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class Queue
{
public:
    int f;
    int b;
    vector<int> arr;
public:
    Queue(int value){
        f=0;
        b=0;
        vector<int> v(value);
        arr=v;
    }
    void push(int val){
        if(b==arr.size()){
            cout<< "Queue is Full"<<endl;
            return;
        } 
        arr[b]=val;
        b++;
    }
    void pop(){
        if(arr.size()==0){
            cout<<'queue is empty'<<endl;
            return;
        }
        f++;  
    }
    int front(){
        if(arr.size()==0){
            cout<<'queue is empty'<<endl;
            return -1;
        }
        return arr[f];
    }
    int back(){
        if(arr.size()==0){
            cout<<'queue is empty'<<endl;
            return -1;
        }
        return arr[b-1];    
    }
    bool empty(){
        if (arr.size()==0) return true;
        else return false;
    }
    int size(){
        return arr.size();    
    }
    void display(){
        for(int i=f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main() {
    Queue q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.display();
    q.pop();
    cout<< q.front()<<' ';
    q.pop();
    q.push(50);
    q.push(60);
    cout<<q.back()<<endl;
    cout<<q.size()<<" ";
    
    
    


    
}    