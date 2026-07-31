#include<iostream>
#include<stack>
#include<string>
#include<algorithm>
using namespace std;
string Remove_consecutive_Duplicates(string s){
    stack <int> st;
    st.push(s[0]);
    for(int i=1;i<s.length();i++){
        if(st.top()!=s[i]) st.push(s[i]);
        // else{
        //     st.top()==s[i];
        //     i++; 
        // }
    }
    s="";
    while(st.size()==0){
        s+=st.top();
        st.pop(); 
    }
    reverse(s.begin(),s.end());
    return s;

}
int main() {
    string s="aaabbcccdaa";
    cout<<s<<endl;
    s=Remove_consecutive_Duplicates(s);
    cout<<s<<endl;
    
}