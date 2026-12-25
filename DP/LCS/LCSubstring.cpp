// We're given 2 strings
// we have to find the length of longest common substring(contiguous)

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

int lcSubstring(string a, string b, int n, int m) {
  // if either one of them is empty string, the're nothing common there
  if (n == 0 || m == 0)
    return 0;

  // if last elements of them are same,there's one thing common(+1) then look
  // for rest of da string
  if (a[n - 1] == b[m - 1])
    return 1 + lcSubstring(a, b, n - 1, m - 1);

  // if not then put the length of lcSubstring 0 not max of remaining
  return 0;
}

int TDlcSubstring(string a, string b, int n, int m) {
  for (int i = 0; i <= n; i++) {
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
        t[i][j] = 0;
    }
  }

  int mx = INT_MIN;
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= m; j++) {
      mx = max(mx, t[i][j]);
    }
  }

  return mx;
}

int main() {
  memset(t, -1, sizeof(t));
  string a = "abcde";
  string b = "ababcde";

  cout << TDlcSubstring(a, b, a.length(), b.length());
}