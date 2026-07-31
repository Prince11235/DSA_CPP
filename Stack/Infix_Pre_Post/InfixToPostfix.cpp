#include<iostream>
#include<stack>
using namespace std;
int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else if(ch=='*' || ch=='/') return 2;
    else return 0;
}
string  post(string val1,string val2,char ch){
    string s="";
    s+=val1;
    s+=val2;
    s.push_back(ch);
    return s;   
}
string infix_To_Postfix(string s){
    stack <string> val;
    stack <char> op;

    for(int i=0; i < s.length();i++){
        if(s[i]>=48 && s[i]<=57){
            val.push(to_string(s[i]-48));
        }
        else{
            if(op.empty()) op.push(s[i]);
            else if(s[i]=='(') op.push(s[i]);
            else if(op.top()=='(') op.push(s[i]);
            else if(s[i]==')'){
                while(op.top()!='('){
                    string val2=val.top();
                    val.pop();
                    string val1=val.top();
                    val.pop();
                    char ch=op.top();
                    op.pop();
                    string x=post(val1,val2,ch);
                    val.push(x);
                }
                op.pop();
            }
            
            else if(priority(op.top()) < priority(s[i])){
                op.push(s[i]);
            }
            else {
                while(op.size()>0 && priority(op.top())>=priority(s[i]) ){
                    string val2=val.top();
                    val.pop();
                    string val1=val.top();
                    val.pop();
                    char ch=op.top();
                    op.pop();
                    string x=post(val1,val2,ch);
                    val.push(x);
                }
                op.push(s[i]);
            }
        }
    }
    while(op.size()>0){
        string val2=val.top();
        val.pop();
        string val1=val.top();
        val.pop();
        char ch=op.top();
        op.pop();
        string x=post(val1,val2,ch);
        val.push(x);
    }
    
    return val.top();
}    

int main(){
    string s="1+(2+6)*4/8-3";
    cout<<infix_To_Postfix(s)<<endl;
}