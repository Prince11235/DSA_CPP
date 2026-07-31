#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    // operations
    // push
    // pop
    // front
    // size,empty
    // back
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    cout<<q.size()<<endl;
    cout<<q.back()<<endl;
    q.pop();
    cout<<q.size()<<endl;
    cout<<q.front();



}