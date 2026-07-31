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
void BFS(Node* root){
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
    int arr[]={1,2,3,4,5,6, INT8_MIN, 6, INT8_MIN, INT8_MIN,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node *root=construct(arr,n);
    BFS(root);





}