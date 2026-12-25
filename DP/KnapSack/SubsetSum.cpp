// We want to know if it's possible
// to get given sum from given array

#include <bits/stdc++.h>
using namespace std;

int dp[101][1001];
int t[101][1001];

int subsetSumRecur(int *arr, int n, int sum) {
  // Base condition
  // if we need 0 sum it's always possible i.e empty set
  // don't pick anything
  if (sum == 0)
    return 1;

  // if we have no element and we want non-0 +ve sum it's not possible
  // NOTE: We cannot put this if before if(sum==0) return 1;
  if (n == 0)
    return 0;

  // if size of element is less than or equal to then we have 2 possible choices
  // either to pick it or(||) reject it
  if (arr[n - 1] <= sum)
    return subsetSumRecur(arr, n - 1, sum - arr[n - 1]) ||
           subsetSumRecur(arr, n - 1, sum);

  // if size of element is more than sum itself we can't pick it
  else
    return subsetSumRecur(arr, n - 1, sum);
}

// just memoized the above code
int subsetSumMemo(int *arr, int n, int sum) {
  if (sum == 0)
    return 1;
  if (n == 0)
    return 0;

  if (dp[n][sum] != -1)
    return dp[n][sum];

  if (arr[n - 1] <= sum)
    return dp[n][sum] = subsetSumMemo(arr, n - 1, sum - arr[n - 1]) ||
                        subsetSumMemo(arr, n - 1, sum);

  else
    return dp[n][sum] = subsetSumMemo(arr, n - 1, sum);
}

int subsetSum(int *arr, int n, int sum) {
  // Initializing the row 0 and column 0
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sum; j++) {
      // i.e when no elements in array, impossible to generate positive sum
      if (i == 0)
        t[i][j] = 0;
      // when sum required is 0 it's always possible (empty set)
      if (j == 0)
        t[i][j] = 1;
    }
  }

  // Looping through entire table untouching initial zeros
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= sum; j++) {
      if (t[i][j] != -1)
        return t[i][j];

      if (arr[i - 1] <= j)
        t[i][j] = (t[i - 1][j - arr[i - 1]] || t[i - 1][j]);
      else
        t[i][j] = t[i - 1][j];
    }
  }

  return t[n][sum];
}

int main() {
  memset(t, -1, sizeof(t));
  memset(dp, -1, sizeof(dp));

  int arr[] = {2, 3, 7, 8, 10};
  int n = sizeof(arr) / sizeof(arr[0]);
  int sum = 17;

  cout << subsetSumMemo(arr, n, sum);
}