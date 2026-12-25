#include <bits/stdc++.h>
using namespace std;

void maxheapify(vector<int> &A, int n, int i) {
  // O(logn)
  int largest = i;
  int left = 2 * i + 1;
  int right = 2 * i + 2;

  if (left < n && A[left] > A[largest])
    largest = left;

  if (right < n && A[right] > A[largest])
    largest = right;

  if (largest != i) {
    swap(A[largest], A[i]);
    maxheapify(A, n, largest);
  }
}

void HeapSort(vector<int> &A) {
  int n = A.size();
  // Leaf nodes will not have a child,
  // Last node is n-1, it's parent will be last parent ie. ((n-1)-1)/2
  // maxheapify process can be applied to a node only if its children are
  // heapified. So the heapification must be performed in the bottom-up order.

  // Buidling heap avoiding leaf nodes
  for (int i = n / 2 - 1; i >= 0; i--) {
    maxheapify(A, n, i);
  }

  // Deleting root node(largest) and swapping with last element(smallest)
  // then maxheapifying the rest of tree of size i starting from node 0 i.e
  // selection sort logic
  for (int i = n - 1; i >= 0; i--) {
    swap(A[0], A[i]);
    maxheapify(
        A, i,
        0); // now last element is supposed to be gone, so size is now i not n
  }
}

// ALL O(nlogn)
// InPlace
// Unstable
// Similar to Selection sort
// In Selection sort we linearly traverse to find min to right
// why not use heap property insted

int main() {
  vector<int> arr = {9, 5, -51, 33, 47, 10, 3};
  HeapSort(arr);
  for (const int &i : arr)
    cout << i << ", ";
}