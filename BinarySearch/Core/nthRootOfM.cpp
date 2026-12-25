// Given 2 n & m, to find n√m (nth root of m). If the root is not integer return
// -1.
#include <bits/stdc++.h>
using namespace std;

// BF -> Linear search from 1 to m
// O(m)

// Optimal BS Search
// O(logm)
int nthrootm(int n, int m) {
  if (n == 1 || m == 1 || m == 0)
    return m;

  int l = 1, r = m;
  while (l <= r) {
    int mid = l + (r - l) / 2;
    int powr = 1; // using powr=pow(mid,n); was giving precision error
    for (int i = 1; i <= n; i++)
      powr = powr * mid;
    if (powr == m) // see if it's same as m if yes then that's our ans
      return mid;
    else if (powr < m) // see if calcuation is less than m, goto right
      l = mid + 1;
    else
      r = mid - 1; // else goto left
  }
  return -1;
}

int main() { cout << nthrootm(3, 125); }