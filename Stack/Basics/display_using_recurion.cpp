#include<iostream>
#include<stack>
using namespace std;

void displayRec(stack <int> &st){
    if(st.size()==0) return;
    int x=st.top();
    cout<<x<<" ";
    st.pop();
    displayRec(st);
    st.push(x);
    cout<<endl;
}
void display_Rev(stack <int> &st){
    if(st.size()==0) return;
    int x=st.top();
    st.pop();
    display_Rev(st);
    cout<<x<<" ";
    st.push(x);

}
void pushAtBottom_rec(stack <int> &st, int value){
    if(st.size()==0){
        st.push(value);
        return;
    } 
    int x=st.top();
    cout<<x<<" ";
    st.pop();
    displayRec(st);
    st.push(x);
}
void reverse(stack<int> &st){
    if(st.size()==1) return;
    int x=st.top();
    st.pop();
    reverse(st);
    pushAtBottom_rec(st,x);
}

int main() {
    stack <int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    displayRec(st);
    
    display_Rev(st);
    cout<<endl;
    pushAtBottom_rec(st,80);
    displayRec(st);
    cout<<endl;
    reverse(st);
    displayRec(st);
    
}    