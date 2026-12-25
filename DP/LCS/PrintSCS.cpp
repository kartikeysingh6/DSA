// Task is obvious we've to print the shortest common subsequence

#include <bits/stdc++.h>
using namespace std;

int static t[1001][1001];

string printSCS(string x, string y, int n, int m) {
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= m; j++) {
      if (i == 0 || j == 0)
        t[i][j] = 0;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {

      if (x[i - 1] == y[j - 1])
        t[i][j] = t[i - 1][j - 1] + 1;
      else
        t[i][j] = max(t[i - 1][j], t[i][j - 1]);
    }
  }

  int i = n;
  int j = m;
  string op = "";
  while (i > 0 && j > 0) {
    if (x[i - 1] == y[j - 1]) {
      op += x[i - 1];
      i--;
      j--;
    } else {
      // also pick uncommon stuff
      if (t[i][j - 1] > t[i - 1][j]) {
        op += y[j - 1];
        j--;
      } else {
        op += x[i - 1];
        i--;
      }
    }
  }

  // we used to stop when either of string reached 0, this is not the case for
  // SCS so we select all of the non empty string
  while (i > 0) {
    op += x[i - 1];
    i--;
  }

  while (j > 0) {
    op += y[j - 1];
    j--;
  }

  reverse(op.begin(), op.end());
  return op;
}

int main() {
  string str1 = "AGGTAB";
  string str2 = "GXTXAYB";

  cout << printSCS(str1, str2, str1.length(), str2.length());
}