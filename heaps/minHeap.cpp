#include<iostream>
#include<queue>
using namespace std;
int main(){

    // A Min-Heap is the mirror image of a Max-Heap. It is a complete binary tree where the value of each node is less than or equal to the values of its children. This structure ensures that the smallest element is always at the root (the top).

    // 2. Fast Access to the Minimum Value In a Min-Heap, the "Min" element is always at the root.Time Complexity: Accessing the Minimum is O(1).Comparison: In an unsorted array, finding the min takes O(n) because you have to check every single element.

    // top()-> o(1)
    // push()->O(log n)
    // pop()->O(log n)

    priority_queue<int, vector<int>, greater<int>> minHeap;
    minHeap.push(15);
    minHeap.push(5);
    minHeap.push(30);
    minHeap.push(10);
    // The smallest element is at the top
    cout << "Smallest element: " << minHeap.top() << endl; 

    minHeap.pop(); // Removes 5
    cout << "New smallest: " << minHeap.top() << endl;     
}