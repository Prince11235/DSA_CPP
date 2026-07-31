#include<iostream>
#include<queue>
#include<limits>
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

Node * construct(int arr[],int n){
    queue<Node*>q;
    Node* root=new Node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    Node * l;
    Node * r;
    while(q.size()>0 && i<n){
        Node* temp=q.front();
        q.pop();
        if(arr[i]!=INT8_MIN){
            l=new Node(arr[i]);
            q.push(l);
        } 
        else l=NULL;
        if(j!=n && arr[j]!=INT8_MIN){
            r=new Node(arr[j]);
            q.push(r);
        } 
        else r=NULL;
        temp->left=l;
        temp->right=r;
        i+=2;
        j+=2;
    }
    return root;
}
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

void level_order(Node * root){
    int n=levels(root);
    for(int i=1;i<=n;i++){
        nth_lvl(root,1,i);
        cout<<endl;
    }
}

void leftBoundry(Node * root){
    if(root==NULL )return;
    if(root->left==NULL && root->right==NULL) return;
    cout<<root->val<<" ";
    if(root->left!=NULL) leftBoundry(root->left);
    else leftBoundry(root->right);
}    
    

    void bottomBoundary(Node * root){
        if(root==NULL) return;
        if(root->left==NULL && root->right==NULL) cout<<root->val<<" ";
        bottomBoundary(root->left);
        bottomBoundary(root->right);
    }
    void RightBoundary(Node* root){
        if(root==NULL ) return;
        if(root->left==NULL && root->right==NULL) return;
        if(root->right!=NULL) RightBoundary(root->right);
        else RightBoundary(root->left);
        cout<<root->val<<" ";
    }

    void boundary_Traversal(Node * root){
        leftBoundry(root);
        bottomBoundary(root);
        RightBoundary(root);
    }
    
   


int main(){
    int arr[]={1,2,3,4,5, INT8_MIN, 6, 7, INT8_MIN, 8, INT8_MIN,9,10, INT8_MIN, 11, INT8_MIN, 12,INT8_MIN, 13, INT8_MIN, 14,15,16, INT8_MIN, 17 ,INT8_MIN, INT8_MIN, 18,INT8_MIN,19,INT8_MIN,INT8_MIN,INT8_MIN,20,21,22,23,INT8_MIN,24,25,26,27,INT8_MIN,INT8_MIN,28,INT8_MIN,INT8_MIN};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node *root=construct(arr,n);
    // level_order(root);
    leftBoundry(root);
    cout<<endl;
    bottomBoundary(root);
    cout<<endl;
    RightBoundary(root->right);
    cout<<endl;
    boundary_Traversal(root);





}