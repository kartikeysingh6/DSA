// We've a string and we've to perform partitions such that
// each of them is a palindrome
// ofc we can create n-1 partitions and have all 1 character(always palindrome)
// but that'll not be necessarily minimum

#include <bits/stdc++.h>
using namespace std;

int t[1002][1002];

bool ispalindrome(string s, int i, int j) {
  while (i < j)
    if (s[i++] != s[j--])
      return false;
  return true;
}

int solve(string str, int i, int j) {
  // If there are no elements or is already palindrome then we've to do no
  // partition
  if (i >= j || ispalindrome(str, i, j))
    return 0;

  int ans = INT_MAX;
  for (int k = i; k < j; k++) {
    int temp = solve(str, i, k) + solve(str, k + 1, j) + 1;
    /* ^ coz we actually did a partition rn*/
    ans = min(ans, temp);
  }

  return ans;
}

int solveMemoOptimized(string str, int i, int j) {
  if (i >= j || ispalindrome(str, i, j))
    return 0;

  if (t[i][j] != -1)
    return t[i][j];

  int ans = INT_MAX;
  for (int k = i; k < j; k++) {
    // if left(could be right) part is not palindrm,stop it no need for
    // tempans,check for nxt k
    if (ispalindrome(str, i, k))
      ans = min(ans, solveMemoOptimized(str, k + 1, j) + 1);
  }

  return t[i][j] = ans;
}

int main() {
  memset(t, -1, sizeof(t));
  string x = "wallah";

  cout << solveMemoOptimized(x, 0, x.length() - 1);
}