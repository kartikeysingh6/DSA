// Binary Search - we must be able to half the array based on some logic
// and that logic helps us either goto left or right
#include <bits/stdc++.h>
using namespace std;

// O(logN)
int find(vector<int> &arr, int target) {
  int l = 0, r = arr.size() - 1;

  while (l < r) {
    int mid = l + (r - l) / 2; // To avoid overflow
    if (arr[mid] == target)
      return mid;
    else if (arr[mid] < target)
      l = mid + 1;
    else
      r = mid - 1;
  }
  return -1; // l=r and arr[l]!=target
}

int main() {
  vector<int> arr = {-3454, -5,  0,    13,   47,     99,
                     106,   598, 1008, 9014, 349584, 6858594};
  cout << find(arr, 47);
}