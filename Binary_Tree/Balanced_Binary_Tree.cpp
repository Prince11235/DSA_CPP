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

bool isBalanced(Node* root){
    
    // Base case: an empty tree is balanced
    if (root == NULL) return true;

    // Check height difference of current node
    int leftH = levels(root->left);
    int rightH = levels(root->right);
    
    if (abs(leftH - rightH) > 1) return false;

    // Crucial: BOTH subtrees must also be balanced
    return isBalanced(root->left) && isBalanced(root->right);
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
cout<<isBalanced(a);
}