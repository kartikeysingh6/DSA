/*
In equal sum partition we wanted s1-s2=0
but here we want s1-s2 to be minimum (0 too if possible)
*/

#include <bits/stdc++.h>
using namespace std;

int static t[101][1001];

int MinSubSumDiff(int *arr, int n) {
  int sigma = 0;
  for (int i = 0; i < n; i++)
    sigma += arr[i];

  // same as subset sum
  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= sigma; j++) {
      if (i == 0)
        t[i][j] = 0;
      if (j == 0)
        t[i][j] = 1;
    }
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= sigma; j++) {
      if (t[i][j] != -1)
        return t[i][j];

      if (arr[i - 1] > j)
        t[i][j] = t[i - 1][j];
      else
        t[i][j] = t[i - 1][j] || t[i - 1][j - arr[i - 1]];
    }
  }

  // we check the bottom table i.e checking sum possibility for full array
  // we only goto sigma/2 becoz if one arry sum is s2 other is sigma-s2
  // i.e just opposite. If it's possible to get that sum(0 to sigma)
  // we push it to vector
  vector<int> v;
  for (int i = 0; 2 * i <= sigma; i++)
    if (t[n][i] == 1)
      v.push_back(i);

  // we find the value having smallest sigma-2*v[i]
  // because min(s1-s2) means min{(sigma-s2)-s2} i.e min(sigma-2*s2)
  int ans = INT_MAX;
  for (int i = 0; i < v.size(); i++)
    ans = min(ans, sigma - 2 * v[i]);

  return ans;
}

int main() {
  memset(t, -1, sizeof(t));
  int arr[] = {-36, 36};
  int n = sizeof(arr) / sizeof(arr[0]);
  cout << MinSubSumDiff(arr, n);
}