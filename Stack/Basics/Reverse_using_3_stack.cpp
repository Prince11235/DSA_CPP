#include<iostream>
#include<stack>
using namespace std;
int main() {
    stack <int> st;
    stack <int> rt;
    stack <int> pt;

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }
    while(st.size()>0){
        cout<<st.top()<<" ";
        rt.push(st.top());
        st.pop();
    }
    cout<<endl;

    while(rt.size()>0){
        cout<<rt.top()<<" ";
        pt.push(rt.top());
        rt.pop();
    }
    cout<<endl;
    while(pt.size()>0){
        cout<<pt.top()<<" ";
        st.push(pt.top());
        pt.pop();
    }
    cout<<endl;
    
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}