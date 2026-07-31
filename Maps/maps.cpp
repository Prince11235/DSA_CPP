#include<iostream>
#include<map>
using namespace std;

// In C++, a map is typically implemented as a Red-Black Tree. This means that as you add, remove, or search for items, the tree automatically rebalances itself to keep operations efficient.Key Characteristics 
// Sorted Keys: Keys are always kept in order (ascending by default).

// Unique Keys: Like all map types, each key can appear only once.

// Predictable Speed: Every major operation (find, insert, delete) takes Logarithmic Time, or O(log n). While O(1) (unordered) is faster for massive datasets, O(log n) is extremely consistent and doesn't rely on a "good" hash function.

// Bi-directional: You can easily iterate through a map forward (smallest to largest) or backward (largest to smallest).

int main(){
    map<int,int> m;
    
    m[3]=10;
    m[1]=20;
    m[2]=30;

    // here, auto deduces the correct type (pair<const string,int>).

    for (auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    cout<<m.size()<<endl;
    

    int key=3;

    if(m.find(key)!=m.end()){
        cout<<"exists"<<endl;
    }
    else{
        cout<<"does not exist"<<endl;
    }

}