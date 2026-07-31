#include<iostream>
#include<stack>
using namespace std;
int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else if(ch=='*' || ch=='/') return 2;
    else return 0;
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
            else if(s[i]=='(') op.push(s[i]);
            else if(op.top()=='(') op.push(s[i]);
            else if(s[i]==')'){
                while(op.top()!='('){
                    int val2=val.top();
                    val.pop();
                    int val1=val.top();
                    val.pop();
                    int ch=op.top();
                    op.pop();
                    int x=solve(val1,val2,ch);
                    val.push(x);
                }
                op.pop();

            }
            
            else if(priority(op.top()) < priority(s[i])){
                op.push(s[i]);
            }
            else {
                while(op.size()>0 && priority(op.top())>=priority(s[i]) ){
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
    }
    while(op.size()>0){
        int val2=val.top();
        val.pop();
        int val1=val.top();
        val.pop();
        int ch=op.top();
        op.pop();
        int x=solve(val1,val2,ch);
        val.push(x);
    }
    return val.top();
}    

int main(){
    string s="1+(2+6)*4/8-3";
    cout<<infix_eval(s)<<endl;
}