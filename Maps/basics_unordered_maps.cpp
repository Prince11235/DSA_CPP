#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string,int> m;
    // It stores data in key-value pairs, where you use a unique key to instantly retrieve a piece of associated data. 
    pair<string,int>p1;
    p1.first="Raghav";
    p1.second=76;
    pair<string,int>p2;
    p2.first="keshav";
    p2.second=15;
    pair<string,int>p3;
    p3.first="Madhav";
    p3.second=49;
    m.insert(p1); 
    m.insert(p2);
    m.insert(p3);
    m["Harsh"]=16;
    m["Parth"]=18;

   // for each loop
    for (pair < string, int> p : m){  
        cout<<p.first<<" "<<p.second<<endl;
    } 

    // here, auto deduces the correct type (pair<const string,int>).

    for (auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<m.size()<<endl;
    m.erase("Harsh");

    for (auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<m.size()<<endl;
    string key = "Madhav";

    if(m.find(key)!=m.end()){
        cout<<"exists"<<endl;
    }
    else{
        cout<<"does not exist"<<endl;
    }
    cout<<m["Parth"];

}