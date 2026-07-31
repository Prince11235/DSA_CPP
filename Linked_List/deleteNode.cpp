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
        Node* deleteNode(Node* Head, Node*target){
            if(target==Head){
                Head=Head->next;
            }
            Node*temp=Head;
            while(temp->next!=target){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            return Head;
        }
        // Target value is given
        Node* deleteNode_val(Node* Head, int target){
            if(target==Head->Data){
                Head=Head->next;
            }
            Node*temp=Head;
            while(temp->Data!=target){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            return Head;
        }
    
int main () { 
Node* a= new Node(10);
Node* b= new Node(20);
Node* c= new Node(30);
Node* d= new Node(40);
a->next=b;
b->next=c;
c->next=d;
Node* Head=a;
display(a);
cout<<endl;
deleteNode(a,c);
display(a);
Head=deleteNode(Head,a);
display(Head);

}