#include <bits/stdc++.h>
using namespace std;

int first(vector<int> &arr, int &target) {
  int l = 0, r = arr.size() - 1;
  int ans = -1;

  while (l <= r) {
    int mid = l + (r - l) / 2; // To avoid overflow
    if (arr[mid] == target) {  // if we found it, keep searching on left
      ans = mid;
      r = mid - 1;
    } else if (arr[mid] < target)
      l = mid + 1;
    else
      r = mid - 1;
  }
  return ans;
}

int last(vector<int> &arr, int &target) {
  int l = 0, r = arr.size() - 1;
  int ans = -1;

  while (l <= r) {
    int mid = l + (r - l) / 2; // To avoid overflow
    if (arr[mid] == target) {  // if we found it keep searching on right
      ans = mid;
      l = mid + 1;
    } else if (arr[mid] < target)
      l = mid + 1;
    else
      r = mid - 1;
  }
  return ans;
}

int count(vector<int> &arr, int target) {
  if (first(arr, target) != -1)
    return last(arr, target) - first(arr, target) + 1; // first occ -last occ +1
  return 0;
}

int main() {
  vector<int> arr = {-3454, -5,  -5,   0,    13,   47,   99,     106,
                     598,   598, 1008, 9014, 9014, 9014, 349584, 6858594};
  cout << count(arr, 99);
}