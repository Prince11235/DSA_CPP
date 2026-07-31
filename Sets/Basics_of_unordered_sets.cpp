#include<iostream>
#include<unordered_set>
using namespace std;

int main(){
    unordered_set<int> s;
    // an unordered_set is a container that stores unique elements in no particular order. 
    // an unordered_set uses a Hash Table. 
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(0);
    s.insert(1);
    cout<<s.size();

    // for each loop
    for(int ele : s){
        cout<<ele<<" ";
    }
    // element that is inserted in last displays first btw traversal is random elements are randomly stored in a set
    // every element is unique in set
    int target=4;
    //  
    if(s.find(target)!=s.end()){
        cout<<"exists"<<endl;
    }
    else{
        cout<<"does not exist"<<endl;
    }
}