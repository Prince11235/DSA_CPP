#include<iostream>
#include<stack>
using namespace std;

string solve(string val1,string val2, char ch){
    string s="";
    s.push_back(ch);
    s+=val1;
    s+=val2;
    return s;
    
}
string Postfix_To_Prefix(string s){
    stack <string> val;
    for(int i=0;i<s.length();i++){
        if(s[i]>=48 && s[i]<=57){
            val.push(to_string(s[i]-48));
        }
        else{
            string val2=val.top();
            val.pop();
            string val1=val.top();
            val.pop();
            char ch=s[i];
            string ans=solve(val1,val2,ch);
            val.push(ans);
            }
        }
    return val.top();
}
int main(){
    string s="79+4*8/3-";
    cout<<Postfix_To_Prefix(s)<<endl;
}