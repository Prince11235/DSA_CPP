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
    int getLength(Node* head){
        Node* temp=head;
        int count=0;
        while (temp!=NULL){
            count++;
            temp=temp->next;
        }
        return count;
    }
    Node* rotateRight(Node* head, int k) {
    if (!head || !head->next || k == 0) return head;

    // Find the length of the linked list
    int length = getLength(head);

    // Normalize k to avoid unnecessary rotations
    k = k % length;
    if (k == 0) return head; // No rotation needed

    // Use slow and fast pointers
    Node* slow = head;
    Node* fast = head;

    // Move the fast pointer k steps ahead
    for (int i = 1; i <= k; i++) {
        fast = fast->next;
    }

    // Move both slow and fast pointers until fast reaches the end
    while (fast->next!=NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    // Perform the rotation
    Node* Head = slow->next; // New head after rotation
    slow->next = NULL;           // Break the connection
    fast->next = head;              // Connect the end to the original head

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
Node* head=a;
display(a);
cout<<endl;
head=rotateRight(a,7);
display(head);
}