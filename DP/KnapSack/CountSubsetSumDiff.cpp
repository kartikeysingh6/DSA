// 494. We are given an array and we've to create its 2 subset
// such that their difference is equal to a given sum

// This is exact problem of Target Sum
// There it is said that assign sign to elements +/- such that
// we achieve the given target sum

#include <bits/stdc++.h>
using namespace std;

int static t[101][1001];

int countSubSum(vector<int> &arr, int n, int sum) {
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sum; j++) {
      if (i == 0)
        t[i][j] = 0;
      if (j == 0)
        t[i][j] = 1;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= sum; j++) {

      if (t[i][j] != -1)
        return t[i][j];

      if (arr[i - 1] > j)
        t[i][j] = t[i - 1][j];
      else
        t[i][j] = t[i - 1][j - arr[i - 1]] + t[i - 1][j];
    }
  }

  return t[n][sum];
}

// s1-s2=diff
// s1+s2=sigma (let)
// s1 = (sigma+diff)/2 and s2 = sigma-diff/2
// i.e find count of subset sum that can get sigma+diff/2

// NOTE: if sigma+diff is odd or negative this means subsetsum will be
// decimal or negative which is impossilbe so return 0

int findTargetSumWays(vector<int> &nums, int target) {
  int sum = 0, cnt = 0;
  vector<int> v;

  for (int i = 0; i < nums.size(); i++) {
    sum += nums[i];
    if (nums[i] == 0)
      cnt++;
    else
      // here I had separated all 0's from the vector to avoid any multiple
      // count of zeros
      v.push_back(nums[i]);
  }
  // If we didn't have to worry about 0s, we could've used
  // accumulate(nums.begin(), nums.end(), 0);

  int val = (sum + target);
  if (val % 2 != 0 || val < 0)
    // Since in this case we can never achieve decimal sum so directly returned
    // 0
    return 0;

  int s1 = val / 2;
  return pow(2, cnt) * countSubSum(v, v.size(), s1);
  // Multiplied with pow(2,no.of zeros) it is something like permutation as
  // zeros
}

int main() {
  memset(t, -1, sizeof(t));
  // int arr[]={1,1,2,3};
  vector<int> arr = {0, 0, 0, 0, 0, 0, 0, 0, 1};
  // int n=sizeof(arr)/sizeof(arr[0]);
  int diff = 1;

  // cout<<countSubSumDiff(arr,n,diff);
  cout << findTargetSumWays(arr, diff);
}