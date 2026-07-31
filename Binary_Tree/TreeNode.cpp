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
void display(Node *root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}
int sum(Node * root){
    if(root==NULL){
        return 0;
    }
    return root->val + sum(root->left) + sum(root->right);
}

int product(Node * root){
    if(root==NULL){
        return 1;
    }
    int lp=product(root->left);
    int rp=product(root->right);
    return root->val * lp *rp;
}

int size(Node * root){
    if(root==NULL){
        return INT8_MIN;
    }
    return 1 + size(root->left) + size(root->right);
}
int maxInTree(Node* root){
    if(root==NULL){
        return 0;
    }
    return max(root->val,max(maxInTree(root->left),maxInTree(root->right)));
}
int minInTree(Node* root){
    if(root==NULL){
        return INT16_MAX;
    }
    return min(root->val,min(minInTree(root->left),minInTree(root->right)));
}
int levels(Node * root){
    if(root==NULL){
        return 0;
    }
    return 1 +max(levels(root->left),levels(root->right));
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

display(a);
cout<<endl;
cout<<sum(a)<<endl;
cout<<size(a)<<endl;
cout<<maxInTree(a)<<endl;
cout<<product(a)<<endl;
cout<<levels(a)<<endl;
cout<<minInTree(a)<<endl;








}