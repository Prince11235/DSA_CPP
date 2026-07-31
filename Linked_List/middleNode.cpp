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
    void display(Node*head){
        Node*temp=head;
        while(temp!=NULL){
            cout<<temp->Data<<" ";
            temp=temp->next;
        }
    }
    Node* middleNode(Node* head) {
        Node* temp1=head;
        int len=0;
        while(temp1!=NULL){
            len++;
            temp1=temp1->next;
        }
        if(len%2!=0){
        Node* temp2=head;
        for(int i=1;i<=len/2;i++){
            temp2=temp2->next;
        }
        return temp2;
    }
    else{
        Node* temp3=head;
        for(int i=1;i<len/2;i++){
            temp3=temp3->next;
        }
        return temp3,temp3->next;
    }
        
    }

    int middleNode_val(Node* head) {
        Node* temp1=head;
        int len=0;
        while(temp1!=NULL){
            len++;
            temp1=temp1->next;
        }
        if(len%2!=0){
        Node* temp2=head;
        for(int i=1;i<=(len/2);i++){
            temp2=temp2->next;
        }
        return temp2->Data;
    }
    else{
        Node* temp3=head;
        for(int i=1;i<len/2;i++){
            temp3=temp3->next;
        }
        return temp3->Data,temp3->next->Data;
    }
        
    }
        
int main () { 
Node* a= new Node(10);
Node* b= new Node(20);
Node* c= new Node(30);
Node* d= new Node(40);
a->next=b;
b->next=c;
c->next=d;
Node* head=a;
display(a);
cout<<endl;
cout<<middleNode_val(a);
}