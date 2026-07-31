#include<iostream>
#include<stack>

using namespace std;
class Stack
{
public:
    int size;
    int idx;
    int stack[100];
public:
    Stack(){
        size=0;
        idx=-1;
    }
    void push(int val){
        if(idx==sizeof(stack)/sizeof(stack[0])){
            cout<<"stack overload"<<endl;
            return;
        }
        idx++;
        size++;
        stack[idx]=val;

    }
    void pop(){
        if(idx==-1){
            cout<<"stack underflow"<<endl;
            return;
        }
        size--;
        idx--;
    }
    int peek(){
        if(idx==-1){
            cout<<"stack underflow";
            return -1;
        }
        return stack[idx];

    }
    int getsize(){
        return size;
    }
    
};
int main() {
    Stack arr;
    arr.push(10);
    arr.push(20);
    arr.push(30);
    arr.push(40);
    arr.pop();
    cout<<arr.peek()<<' ';
    arr.pop();
    cout<<arr.getsize()<<" ";
    arr.pop();
    arr.pop();
    arr.pop();
   
}    