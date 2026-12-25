// 5. same logic as for longest palindromic subseq but we used
// lcsubstring instead of lcs, also not only length we need actual string

#include <bits/stdc++.h>
using namespace std;
int t[1002][1002];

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

int lngstPalinSubstrng(string a) {
  string b = a;

  reverse(b.begin(), b.end());
  return TDlcSubstring(a, b, a.length(), b.length());
}

int main() {
  memset(t, -1, sizeof(t));
  string a = "aacabdkacaa";

  cout << lngstPalinSubstrng(a);
}