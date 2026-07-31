#include<iostream>
#include<queue>
using namespace std;
int main(){

    // a Max-Heap is a complete binary tree where the value of each node is greater than or equal to the values of its children. This ensures that the largest element is always at the root.

    // 2. Fast Access to the Maximum ValueIn a Max-Heap, the "Max" element is always at the root.Time Complexity: Accessing the maximum is O(1).Comparison: In an unsorted array, finding the max takes O(n) because you have to check every single element.

    // top()-> o(1)
    // push()->O(log n)
    // pop()->O(log n)

    priority_queue<int> pq; //maxHeap in C++ by default maxHeap is created
    pq.push(10);
    pq.push(-1);
    pq.push(20);
    pq.push(80);
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;
}