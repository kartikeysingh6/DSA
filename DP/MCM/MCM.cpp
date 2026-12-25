// We've array that denotes dimension of matrices
// we've to minimize the cost that is proportional to
// number of multiplications performed

#include <bits/stdc++.h>
using namespace std;

int dp[102][102];

int solve(int *arr, int i, int j) {
  // If there is less than 2 elements then we can't make sense of that array
  // because matrix is 2 dimentional and one value will not make sense
  if (i >= j)
    return 0;

  // this k helps us divide the problem into subproblems
  // this could've been for(int k=i+1;k<=j;k++) too
  int minn = INT_MAX;
  for (int k = i; k < j; k++) {
    int temp =
        solve(arr, i, k) + solve(arr, k + 1, j) + arr[i - 1] * arr[k] * arr[j];
    /* ^ when both of 'em are multiplied*/
    minn = min(minn, temp);
  }

  return minn;
}

int solveMemo(int *arr, int i, int j) {
  if (i >= j)
    return 0;

  if (dp[i][j] != -1)
    return dp[i][j];

  int ans = INT_MAX;
  for (int k = i; k < j; k++) {
    int temp =
        solve(arr, i, k) + solve(arr, k + 1, j) + arr[i - 1] * arr[k] * arr[j];
    /* ^ when both of 'em are multiplied*/
    ans = min(ans, temp);
  }

  return dp[i][j] = ans;
}

int main() {
  memset(dp, -1, sizeof(dp));
  int arr[] = {40, 20, 30, 10};
  int n = sizeof(arr) / sizeof(int);

  /*i &j will start from 1 and last element, why i is 1?
  A1 = 40x20
  A2 = 20X30
  A3 = 30X10 SO Ai = arr[i-1]xarr[i], and if i=0, it'll become -ve
  */
  cout << solveMemo(arr, 1, n - 1);
}