#include<iostream>
#include<string>
using namespace std;
int main() {
    string s= "AZYZXBYDXJK";
    string str="";
    for(int i=0;i<s.length();i++){
        if(s[i]>'X'){
            str.push_back(s[i]);
        }
    }
    cout<<str<<endl;
    int n=str.length();
    for (int i=0;i<n-1;i++){
        
        for(int j=0;j<n-i-1;j++){
            if(str[i]<str[i+1]){
                swap(str[i],str[i+1]);
                
            }

        }
        
    }
    cout<<str;
}
