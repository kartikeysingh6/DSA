// We're given 2 strings
// we have to find the length of shortest common super

/*
Supersequence is a sequence of string or array whose's subsequence can generate
the original strings or arrays
eg: "geek" & "eke" can have superstrings "geekeke", "geek69420ekeddddddd",
"geeke" and so on.. we have to print the smallest.


Consider "AGGTAB" & "GXTXAYB",

Now, A is in 1st but not in 2nd since we need to generate both of them pick "A"

G is in both 1st and 2nd so take only one of them as it can be used by both
when making subsequence "AG"

G is again in 1st abut not in 2nd "AGG"

X is in 2nd but not in 1st "AGGX"

T is in both so pick only 1 T "AGGXT"

continue.... finally we'll have "AGGXTXAYB" i.e size 9


Observation: We can simply just concatinate 2 strings to generate superstring
but that'll be poor and most likely not the shortest

what we are doing is that we're taking common out as much as we can, i.e taking
lcs out

so our answer will be (n+m) - lcs(string1, string2, n,m)

*/

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

// lcs code
int TDlcs(string a, string b, int n, int m) {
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

int main() {
  memset(t, -1, sizeof(t));
  string a = "AGGTAB";
  string b = "GXTXAYB";

  cout << (a.length() + b.length()) - TDlcs(a, b, a.length(), b.length());
}