#include<iostream>
#include<stack>
#include<vector>

using namespace std;
class Stack
{
public:
    int size;
    vector <int> stack;
public:
    Stack(){
        size=0;  
    }
    void push(int val){
        size++;
        stack.push_back(val);

    }
    void pop(){
        if(stack.size()==0){
            cout<<"stack underflow"<<endl;
            return;
        }
        size--;
        
        stack.pop_back();
    }
    int peek(){
        if(stack.size()==0){
            cout<<"stack underflow";
            return -1;
        }
        size--;
        return stack.back();

    }
    int getsize(){
        return stack.size();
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