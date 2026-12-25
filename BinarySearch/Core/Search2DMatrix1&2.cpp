// 74. Search a 2D Matrix

#include <bits/stdc++.h>
using namespace std;

// O(nm) Linear Search
bool srch(vector<vector<int>> &m, int k) {
  for (int i = 0; i < m.size(); i++)
    for (int j = 0; j < m[0].size(); j++)
      if (m[i][j] == k)
        return true;
  return false;
}

// O(nlogm) Row wise Binary Search
bool bsrch(vector<vector<int>> &m, int k) {
  for (int i = 0; i < m.size(); i++)
    if (binary_search(m[i].begin(), m[i].end(), k))
      return true;
  return false;
}

// O(n+m) Top-right staircase search
// 240. Search a 2D Matrix II
bool tsrch(vector<vector<int>> &m, int k) {
  int i = 0, j = m[0].size() - 1;
  while (i < m.size() && j >= 0) {
    if (m[i][j] == k)
      return true;
    if (m[i][j] < k)
      i++;
    else
      j--;
  }
  return false;
}

// O(logn+logm) or O(logmxn) Binary Search
bool lsrch(vector<vector<int>> &m, int k) {
  int row = m.size(), col = m[0].size();
  int l = 0, r = row * col - 1;

  while (l <= r) {
    int mid = l + (r - l) / 2;

    if (m[mid / col][mid % col] == k)
      return true;
    if (m[mid / col][mid % col] < k)
      l = mid + 1;
    else
      r = mid - 1;
  }
  return false;
}

int main() {
  vector<vector<int>> m = {{-3, 1, 2, 4, 5, 6},
                           {7, 9, 10, 12, 13, 15},
                           {19, 45, 66, 76, 81, 99},
                           {101, 503, 666, 765, 786, 999}};
  cout << lsrch(m, 666);
}