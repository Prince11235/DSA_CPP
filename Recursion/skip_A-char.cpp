#include<iostream>
#include<limits>
#include<string>
using namespace std;

void skip_char(string ans,string original ){
    if(original.size()==0){
        cout<<ans<<endl;
        return;
    }
    char ch=original[0];
    if(ch=='a') skip_char(ans,original.substr(1));
    else skip_char(ans + ch,original.substr(1));
}


void skip_char2(string ans,string original, int idx ){
    if(idx==original.size()){
        cout<<ans<<endl;
        return;
    }
    char ch=original[idx];
    if(ch=='a') skip_char2(ans,original,idx+1);
    else skip_char2(ans + ch,original,idx+1);
}



int main(){
    string s="Alan";
    skip_char2("",s,0);
    
}