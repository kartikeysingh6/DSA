// We're given 2 strings
// we have to print the longest common subsequence

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

string TDPrintlcs(string a, string b, int n, int m) {
  //----same old same old---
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

  //----same old same old END---

  // Now trace back from bottom right to get the string
  string x = "";
  int i = n;
  int j = m;                    // start from bottom right
  while (i > 0 && j > 0) {      // stop when either of them is 0
    if (a[i - 1] == b[j - 1]) { // if both char equal it's included in ans
      x += a[i - 1];
      i--;
      j--;   // Diagonally Top left if equal
    } else { // move to element having max value
      if (t[i][j - 1] > t[i - 1][j])
        j--;
      else
        i--;
    }
  }

  // it'll be in reverse order so reverse it back to get original
  reverse(x.begin(), x.end());
  return x;
}

int main() {
  string a = "abcde";
  string b = "acdke";
  a = "kart";
  b = "artistic";

  cout << TDPrintlcs(a, b, a.length(), b.length());
}