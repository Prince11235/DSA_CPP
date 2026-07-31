#include<iostream>
#include<set>
using namespace std;

int main(){
    set<int> s;
    // In C++, a set is a container that stores unique elements in a specific sorted order. By default, this is ascending order (smallest to largest). Under the hood, it is usually implemented as a Red-Black Tree (a type of self-balancing binary search tree).
    s.insert(10);
    s.insert(2);
    s.insert(30);
    s.insert(14);
    s.insert(5);
    s.insert(110);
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