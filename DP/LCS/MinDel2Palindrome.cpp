// We're given a string
// we have to find minimum no. of deletion to make the given string
// a palindrome

/*we know that palindrome is unaffected if reversed
so we'll reverse the original string and find common
between the reversed n original
that common(lcs) string will be left unaffected
so the uncommon stuff has to be deleted
*/

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

int lcs(string a, string b, int n, int m) {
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

int minDel2Palind(string str, int n) {
  string b = str;
  reverse(b.begin(), b.end());

  return n - lcs(str, b, n, n);
}

int main() {
  memset(t, -1, sizeof(t));
  string a = "abcd";

  cout << minDel2Palind(a, a.length());
}

// IT IS EXACT SAME AS MINIMUM INSERTIONS TO MAKE PALINDROME