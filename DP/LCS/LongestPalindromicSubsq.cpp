// 516. We're given a string
// we have to find the length of longest palindromic subsequence
// i.e the longest subsequence of given string which is also palindrome

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

int lcs(string a, string b, int n, int m) {
  for (int i = 0; i <= n; i++) { // not needed as global array is 0 initialized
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

int palindromic(string a, int n) {
  // palindrome is same as backwards so if we reverse the given string
  // palindrome's sequence will be unaffected but rest will flip
  // so take common between them and that'll be our answer

  string b = a;
  reverse(b.begin(), b.end());

  return lcs(a, b, n, n);
}

int main() {
  memset(t, -1, sizeof(t)); // not needed as global array is 0 initialized
  string a = "agbcba";

  cout << palindromic(a, a.length());
}