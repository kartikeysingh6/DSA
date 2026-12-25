// 123. We can buy at max 2 stock but cannot hold more than one(can't buy before
// selling prev) Can buy/sell on same day

#include <bits/stdc++.h>
using namespace std;

int dp[100001][2][3];
// Tx -> O(2*n); Sx -> O(n) Aux Stack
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

int solveTabulation(vector<int> &prices) {
  int n = prices.size();
  int t[n + 1][2][3];

  for (int i = 0; i < n + 1; i++) {
    for (int j = 0; j < 2; j++) {
      for (int k = 0; k < 3; k++) {
        if (i == n || k == 0) // if index reaches end, we cannot make profit or
                              // if tx limit of 2 is done
          t[i][j][k] = 0;
      }
    }
  }

  for (int i = n - 1; i >= 0;
       i--) { // Tabulation is Bottom UP so start from n to 0
    for (int canBuy = 0; canBuy < 2; canBuy++) {
      for (int k = 1; k < 3; k++) {
        int profit = 0;
        if (canBuy)
          profit = max(-prices[i] + t[i + 1][0][k], 0 + t[i + 1][1][k]);

        else
          profit = max(+prices[i] + t[i + 1][1][k - 1], 0 + t[i + 1][0][k]);

        t[i][canBuy][k] = profit;
      }
    }
  }

  return t[0][1][2];
}

int main() {
  vector<int> prices = {3, 3, 5, 0, 0, 3, 1, 4};
  // Buy 0 sell 3-> 3 profit then buy 1 sell 4-> another 3 profit, total 6
  // profit

  memset(dp, -1, sizeof(dp));
  // cout<<solve(prices,0,true,2);
  cout << solveTabulation(prices);
}