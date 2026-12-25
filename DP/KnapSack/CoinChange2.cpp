// We have array say 1 2 3 and we want to create sum 5 how can we do it
// 2+2+1 or 1+1+1+1+1 or 3+2 or 1+1+1+2 or 1+1+3 i.e total 5 ways
// but out of this we have to tell way which uses minimum no. of coins i.e 2+3
// which is only 2 coins in total.

#include <bits/stdc++.h>
using namespace std;

int static dp[101][1001];
int coinchange2(int *arr, int n, int sum) {
  if (n == 0)
    // We we don't have a coin or say we have a coin who's value is tending to 0
    // we will need infinite of them to create some some
    return INT_MAX - 1;
  if (sum == 0)
    return 0; // 0 coins in total will give sum 0

  if (arr[n - 1] > sum)
    return coinchange2(arr, n - 1, sum); // rejected
  else
    return min(coinchange2(arr, n - 1, sum),
               1 + coinchange2(arr, n, sum - arr[n - 1]));
  //	obviously^            rejected^           accepted^ & hence 1 is added
  // for coinCount

  // NOTE: We can't use INT_MAX coz we're adding +1 when accepting and that'll
  // be -ve & wrong
}

int TDcoinchange2(int *arr, int n, int sum) {
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sum; j++) {
      if (i == 0)
        dp[i][j] = INT_MAX - 1;
      if (j == 0)
        dp[i][j] = 0;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= sum; j++) {

      if (arr[i - 1] > j)
        dp[i][j] = dp[i - 1][j];
      else
        dp[i][j] = min(1 + dp[i][j - arr[i - 1]], dp[i - 1][j]);
    }
  }

  return dp[n][sum];
}

int main() {
  memset(dp, -1, sizeof(dp));
  int wt[] = {2, 3, 6, 7};
  int n = sizeof(wt) / sizeof(wt[0]);
  int sum = 7;

  cout << coinchange2(wt, n, sum);
}