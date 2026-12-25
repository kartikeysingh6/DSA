// It's basically pre-implemented heap in C++
#include <bits/stdc++.h>
using namespace std;

int main() {
  priority_queue<int> pq;
  pq.push(10); // O(logn)
  pq.push(15);
  pq.push(5);
  //   15     By default it's maxheap, in Java it's minheap
  // 10   5

  cout << "Size:" << pq.size() << endl; // O(1)
  while (!pq.empty()) {                 // O(1)
    cout << pq.top() << ", ";           // O(1)
    pq.pop();                           // O(logn)
  }

  // Below is the minheap
  // we can also use -ve to each value to flip
  vector<int> minHeap = {3, 1, 4, 5, 94, -2};
  priority_queue<int, vector<int>, greater<int>> pq(minHeap.begin(),
                                                    minHeap.end());
}