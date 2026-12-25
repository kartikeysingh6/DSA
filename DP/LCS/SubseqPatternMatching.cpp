// We're given 2 strings
// we have to find the length of longest common subsequence

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

int Printlcs(string a, string b, int n, int m) {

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
        t[i][j] = max(t[i][j - 1], t[i - 1][j]);
    }
  }

  return t[n][m];
}

bool patternMatch(string a, string b, int n, int m) {

  return (a.length() == Printlcs(a, b, n, m) ||
          b.length() == Printlcs(a, b, n, m));
}

int main() {
  memset(t, -1, sizeof(t));
  string a = "axy";
  string b = "adxcpp";

  cout << patternMatch(a, b, a.length(), b.length());
}