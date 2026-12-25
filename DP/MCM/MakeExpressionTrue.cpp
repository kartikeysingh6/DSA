// We've to find #of ways to make expression true

#include <bits/stdc++.h>
using namespace std;

int dp[102][102][2];

int solve(string s, int i, int j, bool weWant) {
  // no elements, so there's no way to make it true
  if (i > j)
    return 0;
  // Only 1 element, if we want T, and it is true return 1
  // if we want F, and it is false return 1
  // else return 0
  if (i == j) {
    // returns 0 if we want false, returns 1 if we want true
    if (s[i] == 'T')
      return weWant == true;
    // returns 0 if we want true, returns 1 if we want false
    if (s[i] == 'F')
      return weWant == false;
  }

  int ans = 0;
  for (int k = i + 1; k < j; k += 2) {
    // i,j will represent T/f, k will represent an operator
    int ltrue = solve(s, i, k - 1, true);
    int lfalse = solve(s, i, k - 1, false);
    int rtrue = solve(s, k + 1, j, true);
    int rfalse = solve(s, k + 1, j, false);

    if (s[k] == '&') {
      // if operator is '&' then for whole to be true left n right must be true
      if (weWant == true)
        ans += ltrue * rtrue;
      // if operator is '&' then for whole to be false left n right must be T&F
      // or F&T or F&F
      else
        ans += ltrue * rfalse + lfalse * rtrue + lfalse * rfalse;
    } else if (s[k] == '|') {
      // if operator is '|' then for whole to be true left n right must be T&T
      // or F&T or T&F
      if (weWant == true)
        ans += ltrue * rfalse + lfalse * rtrue + ltrue * rtrue;
      // if operator is '|' then for whole to be false left n right must be
      // false
      else
        ans += lfalse * rfalse;
    } else if (s[k] == '^') {
      // if operator is '^' then for whole to be true left n right must be
      // distinct
      if (weWant == true)
        ans += ltrue * rfalse + lfalse * rtrue;
      // if operator is '^' then for whole to be false left n right must be same
      else
        ans += lfalse * rfalse + ltrue * rtrue;
    }
  }

  return ans;
}

int solveMemo(string s, int i, int j, bool weWant) {
  if (i > j)
    return 0;
  if (i == j) {
    if (s[i] == 'T')
      return weWant == true;
    if (s[i] == 'F')
      return weWant == false;
  }

  if (dp[i][j][weWant] != -1)
    return dp[i][j][weWant];

  int ans = 0;
  for (int k = i + 1; k < j; k += 2) {
    int ltrue = solveMemo(s, i, k - 1, true);
    int lfalse = solveMemo(s, i, k - 1, false);
    int rtrue = solveMemo(s, k + 1, j, true);
    int rfalse = solveMemo(s, k + 1, j, false);

    if (s[k] == '&') {
      if (weWant == true)
        ans += ltrue * rtrue;
      else
        ans += ltrue * rfalse + lfalse * rtrue + lfalse * rfalse;
    } else if (s[k] == '|') {
      if (weWant == true)
        ans += ltrue * rfalse + lfalse * rtrue + ltrue * rtrue;
      else
        ans += lfalse * rfalse;
    } else if (s[k] == '^') {
      if (weWant == true)
        ans += ltrue * rfalse + lfalse * rtrue;
      else
        ans += lfalse * rfalse + ltrue * rtrue;
    }
  }

  return dp[i][j][weWant] = ans % 1003;
}

int main() {
  memset(dp, -1, sizeof(dp));
  string s = "T|F^F&T|F^F^F^T|T&T^T|F^T^F&F^T|T^F";
  cout << solveMemo(s, 0, s.length() - 1, true);
}