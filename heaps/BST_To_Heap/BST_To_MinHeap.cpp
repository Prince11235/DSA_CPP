#include<iostream>
#include<queue>
#include <algorithm>
#include<vector>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
    this->val = val;
    this->left=NULL;
    this->right=NULL;
    }
};    

// RST is always greater than LST every element of RST willbe greater than every other element of LST

void Inorder(Node* root,vector<int>&arr){
        if(root==NULL) return;
        Inorder(root->left,arr);
        arr.push_back(root->val);
        Inorder(root->right,arr);    
    }
    void Preorder_Tree(Node* root,vector<int>&arr,int& i){
        if(root==NULL) return;
            root->val=arr[i++];
            Preorder_Tree(root->left,arr,i);  
            Preorder_Tree(root->right,arr,i);            
    }
    // if inserted in postorder position og LST and RST will be reversed
    
    void level_order(Node* root){
    if(root==NULL) return;
    queue < Node* > q;
    q.push(root);
    while(q.size()>0){
        Node* temp=q.front();
        q.pop();
        cout<<temp->val<<' ';
        if(temp->left!=NULL){
            q.push(temp->left);
        }
        if(temp->right!=NULL){
            q.push(temp->right);
        }
    }
    cout<<endl;
    
}

int main(){
        Node* a = new Node(10);
        Node* b = new Node(5);
        Node* c = new Node(16);
        Node* d = new Node(1);
        Node* e = new Node(8);
        Node* f = new Node(12);
        Node* g = new Node(20);
        a->left = b; a->right = c;
        b->left = d; b->right = e;
        c->left = f; c->right = g;
        vector<int> arr;
        Inorder(a,arr);
        level_order(a);
        int i=0;
        Preorder_Tree(a,arr,i);
        level_order(a);
}