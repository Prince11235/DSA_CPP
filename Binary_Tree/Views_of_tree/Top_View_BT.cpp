#include<iostream>
#include<queue>
#include<limits>
#include<map>
#include<queue>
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
void topview(Node* root){
    map<int,int>m;
    queue< pair< Node* ,int > > q;
    pair<Node*,int> r;
    r.first=root;
    r.second=0;
    q.push(r);
    m[0]=root->val;
    while(q.size()>0){
        Node* temp=(q.front()).first;
        int level=(q.front()).second;
        q.pop();
        if(m.find(level)==m.end()){
            m[level]=temp->val;
        }
        if(temp->left){
            pair<Node*,int>p;
            p.first=temp->left;
            p.second=level-1;
            q.push(p);
        }

        if(temp->right){
            pair<Node*,int>p;
            p.first=temp->right;
            p.second=level+1;
            q.push(p);
        }
    }
    for(auto x:m){
            cout<<x.second<<" ";
        }

}


int main(){
    int arr[]={1,2,3,4,5,INT8_MIN, 6, INT8_MIN, INT8_MIN,7,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node *root=construct(arr,n);
    topview(root);






}