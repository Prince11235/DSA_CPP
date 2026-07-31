#include<iostream>
using namespace std;
class Node {
    public:
    int Data;
    Node* next;
    Node* prev;

    Node (int Data){
        this-> Data=Data;
        this->next= NULL;
        this->prev=NULL;
    }

};
class Deque{
    Node* head;
    Node* tail;
    int size;
    public:
    Deque(){
        head=tail=NULL;
        size=0;
    }
    void push_back(int val){
        Node * temp=new Node(val);
        if(head==NULL){
            head=tail=temp;
        } 
        else{
            tail->next=temp;
            temp->prev=tail;
            tail=temp;
        }
        size++; 
    }
    void push_front(int val){
        Node * temp=new Node(val);
        if(head==NULL){
            head=tail=temp;
        }
        else{
            temp->next=head;
            head->prev=temp;
            head=temp;
        } 
        size++;    
    }
    
    void pop_front(){
        if(size==0){
            cout<<"Queue is empty"<<endl;
            return;
        }
        head=head->next;

        if(head) head->prev=NULL;
        if(head==NULL)  
        size--;
    }
    void pop_back(){
        if(size==0){
            cout<<"Queue is empty";
            return;
        }
        if(size==1) pop_front();
        tail=tail->prev;
        tail->next =NULL;
        
    }
    int front(){
        if(size==0){
            cout<<"Queue is empty";
            return -1;
        }
        else{
            return head->Data;
        }

    }
    int back(){
        if(size==0){
            cout<<"Queue is empty";
            return -1;
        }
        else{
            return tail->Data;
        }

    }
    
    void display(){
        Node* temp=head;
        cout<<endl;
        while(temp!=NULL){
            cout<<temp->Data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

};
int main(){
    Deque q ;
    q.push_back(10);
    q.push_back(20);
    q.push_back(30);
    q.push_back(40);
    q.display();
    q.push_front(50);
    q.display();
    
    q.pop_back();
    q.display();
    q.pop_front();
    q.display();
    cout<<q.back()<<endl;
    cout<< q.front()<<' ';
    
    
    

}

