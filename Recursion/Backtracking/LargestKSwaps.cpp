// Largest number within k swaps

#include <bits/stdc++.h>
using namespace std;

bool ismax(
    string &s,
    int start) { // pick max number from start to end and compare with s[start]
  char mx = '0';
  for (int i = start; i < s.length(); i++)
    if (s[i] > mx)
      mx = s[i];
  return mx == s[start];
}

void largest_in_k_swaps(string &s, int indx, int k, string &ans) {
  if (k == 0 || indx == s.length() - 1) {
    // Usually we save here, but no gurantee of ans in the problem
    return;
  }
  for (int i = indx + 1; i < s.length(); i++) {
    if (s[i] > s[indx] && ismax(s, i)) { // Validity
      swap(s[i], s[indx]);
      if (s.compare(ans) > 0) // Check if numerical value of s>ans then ans=s
                              // (i.e a bigger value found)
        ans = s;
      largest_in_k_swaps(s, indx + 1, k - 1, ans);
      swap(s[i], s[indx]);
    }
  }
  largest_in_k_swaps(s, indx + 1, k, ans);
}

int main() {
  string n = "4983";
  string ans = n;
  int k = 3;
  largest_in_k_swaps(n, 0, k, ans);
  cout << ans << endl;
}