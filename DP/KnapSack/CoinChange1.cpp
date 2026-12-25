// It's nothing but count of subset having given sum for unbounded KS

// We have array say 1 2 3 and we want to create sum 5 how can we do it
// 2+2+1 or 1+1+1+1+1 or 3+2 or 1+1+1+2 or 1+1+3 i.e total 5 ways
// Since we've choice for each element to select it multiple times
// it's unbounded KS

#include <bits/stdc++.h>
using namespace std;

int static dp[101][1001];
int coinchange1(int *arr, int n, int sum) {
  if (sum == 0)
    // Theres only 1 way to create 0sum, i.e don't pick any coin
    return 1;
  if (n == 0)
    // Theres no way to create a sum, if we don't even have a coin
    return 0;

  if (arr[n - 1] > sum)
    return coinchange1(arr, n - 1, sum); // rejected
  else
    return coinchange1(arr, n - 1, sum) + coinchange1(arr, n, sum - arr[n - 1]);
  // rejected + accepted (they'll be added if its possible, use OR to get true
  // or false)
}

int TDcoinchange1(int *arr, int n, int sum) {
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sum; j++) {
      if (j == 0)
        dp[i][j] = 1;
      if (i == 0)
        dp[i][j] = 0;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= sum; j++) {
      if (arr[i - 1] > j)
        dp[i][j] = dp[i - 1][j];
      else
        dp[i][j] = dp[i - 1][j] + dp[i][j - arr[i - 1]];
    }
  }

  return dp[n][sum];
}

int main() {
  memset(dp, -1, sizeof(dp));
  int wt[] = {2, 3, 6, 7};
  int n = sizeof(wt) / sizeof(wt[0]);
  int sum = 7;

  cout << TDcoinchange1(wt, n, sum);
}