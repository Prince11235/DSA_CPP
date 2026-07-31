#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* prev;
    
    public:
    Node (int Data){
        this-> data=Data;
        this->prev= NULL;
    }  
};
class Stack
{
public:
    Node* head;
    int size;
public:
    Stack(){
        head=NULL;
        size=0;
    }
    void push(int val){
        Node* a=new Node(val);
        if(head!=NULL) a->prev=head;
        head=a;
        size++;
    }
    void pop(){
        if(head==NULL){
            cout<<"stack underflow";
            return;

        }
        head=head->prev;
        size--;
    }
    int top(){
        if(head==NULL){
            cout<<"stack underflow";
            return -1;

        }
        return head->data;

    }
    int getsize(){
        return size;
    }
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->prev;
        }
        cout<<endl;
    }
    void display_Rev(Node* t){
        if(t == NULL) return;
        display_Rev(t->prev);
        cout << t->data << " ";
    }

};
int main() {
    Stack LL;
    LL.push(10);
    LL.push(20);
    LL.push(30);
    LL.push(40);
    LL.display();
    LL.display_Rev(LL.head);
    cout<<endl;
    LL.pop();
    cout<<LL.top()<<' ';
    LL.pop();
    cout<<LL.getsize()<<" ";
    LL.pop();
    LL.pop();
    LL.pop();
   
}    

