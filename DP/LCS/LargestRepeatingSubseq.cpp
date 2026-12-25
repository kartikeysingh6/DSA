// We're given a string and we've to find the largest Subsequence
// that is repeating.
// eg in AABEBCDD ABD is the answer

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

int TDlRs(string a, string b, int n, int m) {
  for (int i = 0; i <= n; i++) { // Not required if global dp array
    for (int j = 0; j <= m; j++) {
      if (i == 0 || j == 0)
        t[i][j] = 0;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {

      if (a[i - 1] == b[j - 1] && i != j)
        t[i][j] = t[i - 1][j - 1] + 1;
      else
        t[i][j] = max(t[i][j - 1], t[i - 1][j]);
    }
  }

  return t[n][m];
}

// Printing it
string TDPrintlRs(string a, string b, int n, int m) {

  int size = TDlRs(a, b, n, m);

  string x = "";
  int i = n;
  int j = m; // We move from t[n][m] backwards to reconstruct the sequence
  while (i > 0 && j > 0) {
    // If characters match AND indices are different
    // It means this character is part of the repeating subsequence
    if (a[i - 1] == b[j - 1] && i != j) {
      x += a[i - 1];
      i--;
      j--;
    } else {
      // If characters don't match:
      // Move in direction of larger value in DP table
      if (t[i][j - 1] > t[i - 1][j])
        j--;
      else
        i--;
    }
  }

  reverse(x.begin(), x.end());
  return x;
}

int main() {
  memset(t, -1, sizeof(t)); // Not required if global dp array
  string a = "AABEBCDD";

  cout << TDPrintlRs(a, a, a.length(), a.length());
}