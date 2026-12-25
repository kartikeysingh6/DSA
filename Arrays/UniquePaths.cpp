// 62. Unique Paths Robot on TopLeft has to go on BottomRight
// Print total number of possible ways to do so on nxm matrix

#include <bits/stdc++.h>
using namespace std;

// Possible steps = n-1 + m-1 in any permuatation
// i.e answer is n-1+m-1Cn-1 or n-1+m-1Cm-1
// nCr = nCn-r = n!/r!(n-r)!
// O(n) & O(1)
long long nCr(int n, int r) {
  double ans = 1.0;
  for (int i = 1; i <= min(n, n - r) - 1; i++)
    ans = ans * (n--) / i;

  return (long long)ans;
}

// O(n^n) & O(n^n)
// Memoize it to get O(nm) & O(n+m)
int Recursive(int i, int j, int n, int m) {
  if (i == n - 1 && j == m - 1) // Bottom Right
    return 1;
  if (i >= n || j >= m) // Out of Bound
    return 0;
  return Recursive(i + 1, j, n, m) + Recursive(i, j + 1, n, m);
}

int main() {
  int m = 5, n = 3;
  cout << nCr(m - 1 + n - 1, n);
}