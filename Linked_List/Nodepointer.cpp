#include<iostream>
using namespace std;
class Node {
    public:
    int Data;
    Node* next;

    Node (int Data){
        this-> Data=Data;
        this->next= NULL;
    }
};
    void display(Node*Head){
        Node*temp=Head;
        while(temp!=NULL){
            cout<<temp->Data<<" ";
            temp=temp->next;
        }
    }
    void display_rec(Node* Head){
        Node* temp=Head;
        if(temp==NULL) return;
        cout<<temp->Data<<" ";
        display_rec(temp->next);
    }
    int count(Node* Head){
        Node* temp=Head;
        int count=0;
        while (temp!=NULL){
            count++;
            temp=temp->next;
        }
        return count;
    }
    void display_rec_reverse(Node* Head){
        Node* temp=Head;
        if(temp==NULL) return;
        display_rec(temp->next);
        cout<<temp->Data<<" ";
    }
    void Insert_at_End(Node*Head,int val){
        Node* t=new Node(val);
        Node* temp=Head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=t;
    }

int main () { 
Node* a= new Node(10);
Node* b= new Node(20);
Node* c= new Node(30);
Node* d= new Node(40);
a->next=b;
b->next=c;
c->next=d;
display(a);
cout<<endl;
Insert_at_End(a,50);
display(a);
cout<<endl;
count(a);
}