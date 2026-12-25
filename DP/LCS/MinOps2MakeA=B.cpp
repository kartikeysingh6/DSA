// Minimum number of operations(insertion and deletion) to make a b
/*eg a=heap and b=pea
we can remove h and p so it'll become ea and then add p in beginning
pea, so 2 deletion and 1 addition =3 is our answer

what we can observe that common sequence between them will be untouched

Deletion: size(a) - lcs(a,b)	i.e extra stuff that is uncommon shall be
deleted from a Insertion: size(b) - lcs(a,b) 	i.e important stuff that b needs
along with lcs shall be added

solution is size(a) -lcs(a,b) + size(b) -lcs(a,b)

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

int minNumber(string a, string b) {
  return (a.length() + b.length()) - 2 * lcs(a, b, a.length(), b.length());
}

int main() {
  string a = "heap";
  string b = "pea";
  cout << minNumber(a, b);
}