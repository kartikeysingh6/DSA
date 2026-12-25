// 188. We can buy at max k stock but cannot hold more than one(can't buy before
// selling prev) Can buy/sell on same day

#include <bits/stdc++.h>
using namespace std;

int dp[100001][2][3];
// Tx -> O(2^n); Sx -> O(n) Aux Stack
int solve(vector<int> &prices, int indx, bool canBuy, int tx) {
  if (indx == prices.size() || tx == 0) // Just extra transaction limit
                                        // condition
    return 0;

  if (dp[indx][canBuy][tx] != -1)
    return dp[indx][canBuy][tx];
  int profit = 0;
  if (canBuy)
    profit = max(-prices[indx] + solve(prices, indx + 1, false, tx),
                 0 + solve(prices, indx + 1, true, tx));
  else // transaction is only when we sell
    profit = max(prices[indx] + solve(prices, indx + 1, true, tx - 1),
                 0 + solve(prices, indx + 1, false, tx));

  return dp[indx][canBuy][tx] = profit;
}

int main() {
  vector<int> prices = {3, 3, 5, 0, 0, 3, 1, 4};
  // Buy 0 sell 3-> 3 profit then buy 1 sell 4-> another 3 profit, total 6
  // profit
  int k = 3;
  memset(dp, -1, sizeof(dp));
  cout << solve(prices, 0, true, k);
}