#include<iostream>
#include<limits>
#include<string>
#include<vector>
using namespace std;

void Permutation(string ans,string original){
    if(original.size()==0){
        cout<<ans<<endl;
        return;
    }
    for(int i=0;i<original.size();i++){
        char ch=original[i];
        string left=original.substr(0,i);
        string right=original.substr(i+1);
        Permutation(ans+ch,left+right);
    }
}

int main(){
    vector<string> v;
    string s="ABC";
    
    Permutation("",s);
    
    
}