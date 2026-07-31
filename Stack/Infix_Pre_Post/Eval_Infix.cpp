#include<iostream>
#include<stack>
using namespace std;
int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;
}
int solve(int val1,int val2,char ch){
    if(ch =='+') return val1+val2;
    else if(ch=='-') return val1-val2;
    else if(ch=='*') return val1*val2;
    else return val1/val2;
}
int infix_eval(string s){
    stack <int> val;
    stack <char> op;

    for(int i=0; i < s.length();i++){
        if(s[i]>=48 && s[i]<=57){
            val.push(s[i]-48);
        }
        else{
            if(op.empty()) op.push(s[i]);
            else if(priority(op.top()) < priority(s[i])){
                op.push(s[i]);
            }
            else {
                while(priority(op.top())>=priority(s[i]) && op.size()>0){
                int val2=val.top();
                val.pop();
                int val1=val.top();
                val.pop();
                int ch=op.top();
                op.pop();
                int x=solve(val1,val2,ch);
                val.push(x);
                }
                op.push(s[i]);
            }
            
        }
        return val.top();

    }
}
int main(){
    string s="2+6*4/8-3";
    cout<<infix_eval(s)<<endl;
}