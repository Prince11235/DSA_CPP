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
class DoublyLinkedList{
    Node* head;
    Node* tail;
    int size;
    public:
    DoublyLinkedList(){
        head=tail=NULL;
        size=0;
    }
    void insertAtTail(int val){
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
    void insertAtHead(int val){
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
    void insertAtidx(int idx, int val){
        Node* temp=new Node(val);
        Node* t=head;
        if(idx<0 || idx>size){
            cout<<"Invalid Index" ;
            return;
        } 
        else if(idx==0){
            insertAtHead(val);
            return;
        } 
        else if(idx==size){
            insertAtTail(val);
            return;
        } 
        else{
            for(int i=1;i<=idx;i++){
                t=t->next;
            }
            temp->next=t;
            temp->prev=t->prev;
            t->prev->next=temp;
            t->prev=temp;
        }
        size++;
    }
    int getAtidx(int idx){
        if(idx<0 || idx>=size){
            cout<<"Invalid Index"<<endl;
            return -1;

        } 
        else if(idx==0) return head->Data;
        else if(idx==size-1) return tail->Data;
        else{
            if(idx<size/2){
                Node* temp=head;
                for(int i=1;i<=idx;i++){
                    temp=temp->next;
                }
                return temp->Data;
            }
            else{
                Node* temp=tail;
                for(int i=1;i<=size-idx;i++){
                    temp=temp->prev;
                }
                return temp->Data;
            }  
        }

    }
    void deleteAthead(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        head=head->next;

        if(head) head->prev=NULL;
        if(head==NULL)  
        size--;
    }
    void deleteAtTail(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        if(size==1) deleteAthead();
        tail=tail->prev;
        tail->next =NULL;
        
    }
    void deleteAtidx(int idx){
        if(idx<0 || idx>=size) cout<<"Invalid Index"<<endl;
        else if(idx==0){
            deleteAthead();
            return;

        } 
        else if(idx==size-1){
            deleteAtTail();
        } 

        Node* temp=head;
        for(int i=1;i<idx;i++){
            temp=temp->next;
        }
        Node* p=temp->next;
        p->next->prev=temp;
        temp->next=p->next;
    }
    void display(){
        Node* temp=head;
        cout<<endl;
        while(temp!=NULL){
            cout<<temp->Data<<" ";
            temp=temp->next;
        }
    }

};
int main(){
    DoublyLinkedList list ;
    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.display();
    list.insertAtTail(40);
    list.display();
    list.insertAtHead(50);
    list.display();
    list.insertAtidx(2,60);
    list.display();
    list.deleteAtTail();
    list.display();
    list.deleteAthead();
    list.display();
    list.insertAtTail(90);
    list.display();
    list.deleteAtidx(3);
    list.display();
    
    cout<<endl<<list.getAtidx(3);

}

