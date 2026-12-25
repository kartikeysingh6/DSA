// 136. Single Number - Every element repeats twice except one, return that
#include <bits/stdc++.h>
using namespace std;

// BF - use hashmap

int singleNumber(vector<int> nums) {
  int ans = nums[0];
  for (int i = 1; i < nums.size(); i++)
    ans = ans ^ nums[i];
  return ans;
}

int main() { cout << singleNumber({1, 36, 2, 36, 44, 0, 44, 7, 7, 0}); }