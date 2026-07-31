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
void display(Node*Head){
        Node* temp=Head;
        while(temp!=NULL){
            cout<<temp->Data<<" ";
            temp=temp->next;
        }
    }
void display_Reverse(Node* tail) {
    while(tail!=NULL){
        cout<<tail->Data<<' ';
        tail=tail->prev;
    }
} 
int main(){
Node* a= new Node(10);
Node* b= new Node(20);
Node* c= new Node(30);
Node* d= new Node(40);
Node* e=new Node(50);
a->next=b;
b->next=c;
b->prev=a;
c->next=d;
c->prev=b;
d->next=e;
d->prev=c;
e->prev=d;
display(a);

display_Reverse(e);
}