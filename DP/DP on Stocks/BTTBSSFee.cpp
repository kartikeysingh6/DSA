// 714. W can buy infite stock but cannot hold more than one(can't buy before
// selling prev) but theres a fee on each Tx

#include <bits/stdc++.h>
using namespace std;

int dp[50001][2];

int solve(vector<int> &prices, int indx, bool canBuy, int fee) {
  if (indx >= prices.size())
    return 0;

  if (dp[indx][canBuy] != -1)
    return dp[indx][canBuy];
  int profit = 0;
  if (canBuy)
    profit = max(-prices[indx] + solve(prices, indx + 1, false, fee),
                 0 + solve(prices, indx + 1, true, fee));

  else
    profit = max(+prices[indx] - fee + solve(prices, indx + 1, true, fee),
                 0 + solve(prices, indx + 1, false, fee));

  return dp[indx][canBuy] = profit;
}

int main() {
  vector<int> prices = {1, 3, 7, 5, 10, 3};
  int fee = 3;

  memset(dp, -1, sizeof(dp));
  cout << solve(prices, 0, true, fee);
}