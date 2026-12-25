// 347. Top K Frequent Elements

#include <bits/stdc++.h>
using namespace std;

// BF - Make frequency array, sort them and return vector of top k
// O(nlogn)

// Better
vector<int> topk(vector<int> &arr, int k) {
  vector<int> ans;
  priority_queue<pair<int, int>, vector<pair<int, int>>,
                 greater<pair<int, int>>>
      pq;
  unordered_map<int, int> mp; // value, freq

  for (const int &i : arr) {
    mp[i]++;
  }

  for (const auto &x : mp) {
    pq.push({x.second, x.first}); // freq, value in pq
    if (pq.size() > k) // keep heap size k, they're the top k most freq
      pq.pop();
  }

  while (!pq.empty()) {
    ans.push_back(
        pq.top().second); // pq contains pair <freq,val> we need val (2nd value)
    pq.pop();
  }

  return ans;
}

int main() {
  vector<int> arr = {3, 2, 1, 5, 6, 4};
  vector<int> ans = topk(arr, 2);
}