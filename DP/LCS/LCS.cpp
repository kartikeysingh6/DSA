// 1143. We're given 2 strings
// we have to find the length of longest common subsequence

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

int lcs(string a, string b, int n, int m) {
  // if either one of them is empty string, the're nothing common there
  if (n == 0 || m == 0)
    return 0;

  // if last elements of them are same,there's one thing common(+1) then look
  // for rest of da string
  if (a[n - 1] == b[m - 1])
    return 1 + lcs(a, b, n - 1, m - 1);

  // if not then look for same b but remaining a, and same a but ramaining b,
  // select max among them
  return max(lcs(a, b, n - 1, m), lcs(a, b, n, m - 1));
}

int TDlcs(string a, string b, int n, int m) {
  for (int i = 0; i <= n; i++) { // Not needed if memset(t,0,sizeof(t))
    for (int j = 0; j <= m; j++) {
      if (i == 0 || j == 0)
        t[i][j] = 0;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {

      if (a[i - 1] == b[j - 1])
        t[i][j] = t[i - 1][j - 1] + 1;
      else
        t[i][j] = max(t[i][j - 1], t[i - 1][j]);
    }
  }

  return t[n][m];
}

int main() {
  memset(t, -1, sizeof(t));
  string a = "3abcdzkart";
  string b = "abzkr";
  a = "kartiskey";
  b = "ks";

  cout << TDlcs(a, b, a.length(), b.length());
}