#include<iostream>
#include<limits>
#include<string>
#include<vector>
using namespace std;

// when duplicate characters are also present like aab,aba
void subset_of_strings(string ans,string original,vector<string>&v,bool flag){
    if(original.size()==0){
        v.push_back(ans);
        return;
    }
    char ch=original[0];
    if(original.size()==1){
        if(flag==true) subset_of_strings(ans +ch,original.substr(1),v,true);
        subset_of_strings(ans ,original.substr(1),v,true);
        return;
    }
    char dh=original[1];
    if(ch==dh){
        if (flag==true) subset_of_strings(ans +ch,original.substr(1),v,true);
        subset_of_strings(ans ,original.substr(1),v,false);

    }

    else{
        if (flag==true) subset_of_strings(ans +ch,original.substr(1),v,true);
        subset_of_strings(ans ,original.substr(1),v,true);
        
    }

}
int main(){
    vector<string> v;
    string s="AAB";
    subset_of_strings("",s,v,true);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    
}

