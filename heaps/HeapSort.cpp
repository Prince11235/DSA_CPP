#include<iostream>
#include<queue>
using namespace std;

void heap_Sort(vector<int>v){
    vector<int>ans;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for(auto x:v){
        minHeap.push(x);
    }
    while(minHeap.size()!=0){
        ans.push_back(minHeap.top());
        minHeap.pop();
    }
    cout<< "Sorted Order is:-"<<endl;
    for(auto x:ans){
        cout<<x<< " ";
    }
    

}
int main(){

    vector<int>v;
    v.push_back(5);
    v.push_back(1);
    v.push_back(6);
    v.push_back(10);
    v.push_back(12);
    cout<< "Elements are:-"<<endl;
    for(auto x:v){
        cout<<x<< " ";
    }
    cout<<endl;

    heap_Sort(v);


         
}