// IT"S NOT PROBLEM OF DYANMIC PROGRAMMING but Greedy

#include <bits/stdc++.h>
using namespace std;

float fKS(int *wt, int *val, int n, int W) {
  // creating Pair first part is float (value/weight ratio)
  // second part is pair of 2 int values first being value and weight
  pair<float, pair<int, int>> p[n];

  // filling them up
  for (int i = 0; i < n; i++) {
    (p[i].second).first = val[i];
    (p[i].second).second = wt[i];
    p[i].first = val[i] / (wt[i] * 1.0);
  }

  // sorting them based on value/weight ratio
  // biggest number at last position
  sort(p, p + n);

  // Now we just need to pick as much as we can from
  // most valued/wt objects
  // it its weight is less than capacity fully pick it up and W-=its weight
  // and add it's value to profit
  // it its weight is more than capacity then pick the the amount remainig in KS
  // and add fractional of its value (fullwt/value *(capacity left)) to profit
  // put w=0 in end
  float profit = 0.0;
  for (int i = n - 1; i >= 0; i--) {
    if ((p[i].second).second <= W) {
      profit += (float)(p[i].second).first;
      W -= (p[i].second).second;
    } else {
      profit += W * (p[i].second).first / ((p[i].second).second * 1.0);
      W = 0;
    }
  }

  return profit;
}

int main() {
  int val[] = {60, 100};
  int wt[] = {10, 20};
  int W = 50;
  int n = sizeof(wt) / sizeof(wt[0]);

  cout << fKS(wt, val, n, W);
}