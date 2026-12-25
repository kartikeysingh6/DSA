// 137. Single Number II - Every element repeats thrice except one, return that
// Array size is gurantted to be =>4 and guranteed to have single number
#include <bits/stdc++.h>
using namespace std;

// BF - Hashmap
// O(n) & O(n)

// Best - Bit
// O(32n) & O(1)
int singleNum2(vector<int> &nums) {
  int ans = 0;
  for (int bit = 0; bit < 32; bit++) {
    int count = 0;
    for (int i = 0; i < nums.size(); i++) {
      if (nums[i] & (1 << bit)) // if it's set count++
        count++;
    }
    if (count % 3 != 0)       // that bit occured non-3-multiple timess = sus
      ans = ans | (1 << bit); // set that bit in ans
  }
  return ans;
}

// Best - Sorting
// O(nlogn) & O(1)
// Note for nlogn to be 32n the n has to be 2^32 which is not possible
//  Let's say array is 5,5,5,6
//  101
//  101
//  101
//  110
//  Notice how 0th bit sum is 3, 1st bit sum is 1(non 3 multiple), 2nd bit sum
//  is 4(non 3 multiple)
int singleNumber2(vector<int> &nums) {
  // array min size is 4
  sort(nums.begin(), nums.end());
  for (int i = 1; i < nums.size(); i = i + 3)
    if (nums[i] != nums[i - 1]) // just see i-1 and i, no need to check i+1
      return nums[i - 1];

  return nums[nums.size() - 1]; // if we didn't find any mismatch => guranteed
                                // to be in the end
}

int main() {
  vector<int> nums = {1,  1, 1,  2,  44, 2, 2,
                      36, 0, 44, 44, 0,  0}; // 0,0,0,1,1,1,2,2,2,36,44,44,44
  cout << singleNum2(nums);
}