// 33. Search in Rotated Sorted Array

#include <bits/stdc++.h>
using namespace std;

// The smallest value index will be our answer
int NumberOfTimesSortedArrayIsRotated(vector<int> &arr) {
  int l = 0, r = arr.size() - 1;

  // already sorted i.e rotated 0 times
  if (arr[l] <= arr[r])
    return 0;

  while (l < r) {
    int mid =
        l +
        (r - l) / 2; // if elem left and right to it both greater it's minimum
    if (arr[mid] > arr[r])
      l = mid + 1;
    else // if mid is smaller than right => it's sorted array all good here =>
         // go left
      r = mid;
  }
  return l;
}

int BinSearch(vector<int> &arr, int &t, int l, int r) {
  while (l <= r) {
    int mid = l + (r - l) / 2;
    if (arr[mid] == t)
      return mid;
    else if (arr[mid] < t)
      l = mid + 1;
    else
      r = mid - 1;
  }
  return -1;
}

int find(vector<int> &arr, int target) {
  int indx = NumberOfTimesSortedArrayIsRotated(arr);
  int leftSegment = BinSearch(arr, target, 0, indx - 1);
  int rightSegment = BinSearch(arr, target, indx, arr.size() - 1);

  return (leftSegment != -1) ? leftSegment : rightSegment;
}

int main() {
  vector<int> arr = {4, 5, 6, 7, 8, 9, 1, 2, 3};
  cout << find(arr, 4);
}