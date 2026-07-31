#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverse_first_k_ele(queue <int> & q, int k){
    int n = q.size();
    stack <int> st;
    int x;
    for(int i=1;i<=k;i++){
        x=q.front();
        st.push(x);
        q.pop();
    }
       
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    for(int i=1;i<=n-k;i++){
        x=q.front();
        q.push(x);
        q.pop();
    }

}
void display(queue <int> &q){
    int n=q.size();
    for(int i=1;i<=n;i++){
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}
int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    display(q);
    reverse_first_k_ele(q,3);
    display(q);

}