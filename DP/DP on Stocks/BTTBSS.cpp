// 121. We can buy a stock at i and sell on j (j>=i)

#include <bits/stdc++.h>
using namespace std;

// Retarded O(n^2) solution
int retard(vector<int> &prices) {
  int profit = 0;
  for (int i = 0; i < prices.size(); i++)
    for (int j = i; j < prices.size(); j++)
      profit = max(profit, prices[j] - prices[i]);

  return profit;
}

// Iterative O(n) solution to find minimum on left
int solution(vector<int> &prices) {
  int mini = INT_MAX;
  int profit = 0;
  for (const int &num : prices) {
    mini = min(mini, num);
    profit =
        max(profit,
            num - mini); // This parts remember the past so vaguely comes in DP
  }
  return profit;
}

int main() {
  vector<int> prices = {7, 1, 5, 3, 6, 4};
  cout << retard(prices);
}