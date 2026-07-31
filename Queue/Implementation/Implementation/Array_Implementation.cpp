#include<iostream>
#include<stack>
using namespace std;
class Queue
{
public:
    int f;
    int b;
    int queue[100];
    
public:
    Queue(){
        f=0;
        b=0;
    }
    void push(int val){
        if(b==100){
            cout<< "Queue is Full";
            return;
        } 
        queue[b]=val;
        b++;
    }
    void pop(){
        if(f-b==0){
            cout<<'queue is empty'<<endl;
            return;
        }
        f++;  
    }
    int front(){
        if(f-b==0){
            cout<<'queue is empty'<<endl;
            return -1;
        }
        return queue[f];
        

    }
    int back(){
        if(f-b==0){
            cout<<'queue is empty'<<endl;
            return -1;
        }
        return queue[b-1];    
    }

    
    bool empty(){
        if (f-b==0) return true;
        else return false;
    }
    int size(){
        return b-f;    
    }
    void display(){
        for(int i=f;i<b;i++){
            cout<<queue[i]<<" ";
        }
        cout<<endl;
    }
};
int main() {
    Queue q;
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