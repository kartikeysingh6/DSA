/*
We've to find minimum number of ways to find the highest floor from where the
egg won't break when dropped in worst case scenario.
*/

#include <bits/stdc++.h>
using namespace std;

int dp[102][10002];

int solve(int e, int f) {
  // if we have no building then 0 attemps
  // if we have 1 floor in buidling then drop it from there, either it'll break
  // or not (1 attempt only) if we have 1 egg then we can't afford to lose it
  // from first floor untill it breaks (f attemps)
  if (f < 2 || e == 1)
    return f;

  int minn = INT_MAX;

  // We have to analyze for all floos so k will go from 1 to f
  for (int k = 1; k <= f; k++) {
    // max to find worst case.
    // say we dropped from floor x and it broke then from x-1 it didn't so we
    // did it in 2 tries or say we dropped from floor y and it's safe then from
    // x+1 it frome we again did it in 2 tries This is best scenario, but we've
    // to consider worst one.
    int temp = 1 + max(solve(e - 1, k - 1), solve(e, f - k));
    minn = min(minn, temp);
  }

  return minn;
}

int memosolve(int e, int f) {
  if (f < 2 || e < 2)
    return f;

  if (dp[e][f] != -1)
    return dp[e][f];

  int minn = INT_MAX;
  for (int k = 1; k <= f; k++) {
    int temp = 1 + max(memosolve(e - 1, k - 1), memosolve(e, f - k));
    minn = min(minn, temp);
  }

  return dp[e][f] = minn;
}

int BSsolve(int e, int f) {
  if (f < 2 || e < 2)
    return f;

  if (dp[e][f] != -1)
    return dp[e][f];

  int minn = INT_MAX;
  int bott = 1, top = f;
  while (bott <= top) {
    int k = bott + (top - bott) / 2;
    int Bval = BSsolve(e - 1, k - 1);
    int Tval = BSsolve(e, f - k);

    if (Bval <= Tval)
      bott = k + 1;
    else
      top = k - 1;

    int temp = 1 + max(Bval, Tval);
    minn = min(minn, temp);
  }

  return dp[e][f] = minn;
}

int main() {
  int e = 5;
  int f = 10000;
  memset(dp, -1, sizeof(dp));
  cout << BSsolve(e, f);
}