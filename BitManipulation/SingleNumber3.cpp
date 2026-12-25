// 260. Single Number III - Every element repeats twice except two, return those
// two Gurantee of such two numbers to exist

#include <bits/stdc++.h>
using namespace std;

// BF - Hashmap
// O(n) & O(n)

// Bucket Logic (Similar to Missing and Repeating Number)
// O(n) & O(1)
vector<int> singleNumber3(vector<int> &nums) {
  int xorr = 0;
  for (const int &i : nums)
    xorr = xorr ^ nums[i];
  int rightmost = xorr & -xorr;
  int bucket1 = 0,
      bucket2 = 0; // Two buckets one with rightmost set other not-set

  // iterate and if set put in bucket1, if not in bucket2
  // one bucket will have one of single number and other will have other single
  // number (xor was 1 i.e different) if a number is repeated both of them will
  // stay together in either of bucket and will cancel out
  for (int i = 0; i < nums.size(); i++) {
    if (nums[i] & rightmost)
      bucket1 = bucket1 ^ nums[i];
    else
      bucket2 = bucket2 ^ nums[i];
  }
  return {bucket1, bucket2};
}

int main() {
  vector<int> nums = {1, 2, 1, 3, 2, 5};
  vector<int> ans = singleNumber3(nums);
}