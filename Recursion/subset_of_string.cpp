#include<iostream>
#include<limits>
#include<string>
#include<vector>
using namespace std;

void subset_Of_Strings(string ans,string original ){
    if(original.size()==0){
        cout<<ans<<endl;
        return;
    }
    char ch=original[0];
    subset_Of_Strings(ans,original.substr(1));
    subset_Of_Strings(ans + ch,original.substr(1));
}


void subset_Of_Strings2(string ans,string original, int idx ){
    if(idx==original.size()){
        cout<<ans<<endl;
        return;
    }
    char ch=original[idx];
    subset_Of_Strings2(ans,original,idx+1);
    subset_Of_Strings2(ans + ch,original,idx+1);
}

void store_subset_of_strings(string ans,string original,vector<string>&v){
    if(original.size()==0){
        v.push_back(ans);
        return;
    }
    char ch=original[0];
    store_subset_of_strings(ans,original.substr(1),v);
    store_subset_of_strings(ans + ch,original.substr(1),v);

}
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
    string s="ABC";
    subset_Of_Strings("",s);
    subset_Of_Strings2("",s,0);
    store_subset_of_strings("",s,v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    
}