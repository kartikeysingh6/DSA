// 122. We can buy infite stock but cannot hold more than one(can't buy before
// selling prev) Can buy/sell on same day

#include <bits/stdc++.h>
using namespace std;

// Tx -> O(2^n); Sx -> O(n) Aux Stack
int Recursion(vector<int> &prices, int indx, bool canBuy) {
  if (indx == prices.size()) // When we exhausted the days, no profit to be made
    return 0; // although we might have bought and didn't ever sell still profit
              // cannot be <0

  // If we bought previously we cannot buy before selling
  int profit = 0;
  if (canBuy) // max(buy negative change in balance         ,       didn't buy 0
              // change in balance)
    profit = max(-prices[indx] + Recursion(prices, indx + 1, false),
                 0 + Recursion(prices, indx + 1, true));

  else // max(sell positive change in balance)             ,        didn't sell
       // 0 change in balance
    profit = max(+prices[indx] + Recursion(prices, indx + 1, true),
                 0 + Recursion(prices, indx + 1, false));

  return profit;
}

// Tx -> O(2n); Sx -> O(2n) dp + O(n) Aux Stack
int Memoized(vector<int> &prices, int indx, bool canBuy,
             vector<vector<int>> &dp) {
  if (indx == prices.size())
    return 0;

  if (dp[indx][canBuy] != -1)
    return dp[indx][canBuy];

  int profit = 0;
  if (canBuy)
    profit = max(-prices[indx] + Memoized(prices, indx + 1, false, dp),
                 0 + Memoized(prices, indx + 1, true, dp));

  else
    profit = max(+prices[indx] + Memoized(prices, indx + 1, true, dp),
                 0 + Memoized(prices, indx + 1, false, dp));

  return dp[indx][canBuy] = profit;
}

// Tx -> O(2n); Sx -> O(2n) dp
int Tabulation(vector<int> &prices) {
  int n = prices.size();
  vector<vector<int>> t(n + 1, vector<int>(2, 0));

  t[n][0] = 0;
  t[n][1] = 0;
  for (int i = n - 1; i >= 0;
       i--) { // Tabulation is Bottom UP so start from n to 0
    for (int canBuy = 0; canBuy < 2; canBuy++) {
      int profit = 0;
      if (canBuy)
        profit = max(-prices[i] + t[i + 1][0], 0 + t[i + 1][1]);

      else
        profit = max(+prices[i] + t[i + 1][1], 0 + t[i + 1][0]);

      t[i][canBuy] = profit;
    }
  }

  return t[0][1];
}

int main() {
  vector<int> prices = {7, 1, 5, 3, 6, 4};
  // Buy 1 sell 5-> 4 profit then buy 3 sell 6-> another 3 profit, total 7
  // profit

  vector<vector<int>> dp(prices.size(), vector<int>(2, -1));
  // cout<<Memoized(prices,0,true,dp);

  cout << Tabulation(prices);
}