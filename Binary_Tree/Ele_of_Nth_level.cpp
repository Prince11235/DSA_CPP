#include<iostream>
using namespace std;
class Node {
    public:
    int val;
    Node* left;
    Node* right;

    Node (int val){
        this-> val=val;
        this->left= NULL;
        this->right=NULL;
    }
};

int levels(Node * root){
    if(root==NULL){
        return 0;
    }
    return 1 +max(levels(root->left),levels(root->right));
}


void nth_lvl(Node * root,int curr,int level){
    if(root==NULL) return;
    if(curr==level){
        cout<<root->val<<" ";
        return;
    } 
    nth_lvl(root->left,curr+1,level);
    nth_lvl(root->right,curr+1,level);   
}

void nth_lvl_rev(Node * root,int curr,int level){
    if(root==NULL) return;
    if(curr==level){
        cout<<root->val<<" ";
        return;
    } 
    nth_lvl_rev(root->right,curr+1,level); 
    nth_lvl_rev(root->left,curr+1,level);  
}

void level_order(Node * root){
    int n=levels(root);
    for(int i=1;i<=n;i++){
        nth_lvl(root,1,i);
        cout<<endl;
    }
}

void level_order_rev(Node * root){
    int n=levels(root);
    for(int i=1;i<=n;i++){
        nth_lvl_rev(root,1,i);
        cout<<endl;
    }
}

int main(){
Node* a= new Node(-1);
Node* b= new Node(-2);
Node* c= new Node(-3);
Node* d= new Node(-4);
Node* e= new Node(-5);
a->left=b;
a->right=c;
b->left=d;
b->right=e;
nth_lvl(a,1,3);
cout<<endl;
level_order(a);
cout<<endl;
nth_lvl_rev(a,1,2);
cout<<endl;
level_order_rev(a);
cout<<endl;



}