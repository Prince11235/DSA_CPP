#include<iostream>
#include<string>
using namespace std;
int main () {
    string s="physicswallah";
    int count=0;
    int max=0;
    for(int i=0; i<s.length();i++){
        char ch =s[i];
        count=1;
        for(int j=i+1;j<s.length(); j++){
            if(s[i]==s[j]) count++  ;
          

        }
        if(max<count) max=count;
    }
    for(int i=0; i<s.length();i++){
        char ch =s[i];
        count=1;
        for(int j=i+1;j<s.length(); j++){
           if(s[i]==s[j]) count++ ;

        }
        if(max==count){
            cout<<ch  <<" "<<count<<endl;
        }
    }
}    