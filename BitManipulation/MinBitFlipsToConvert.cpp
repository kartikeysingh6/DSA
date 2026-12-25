// 2220. Minimum Bit Flips to Convert Number
// start = 10 (1010), goal = 7 (0111) -> 3
//  1101
// Just XOR them to get differences that'll be flipped and count 1s
#include <bits/stdc++.h>
using namespace std;

int minBitFlips(int start, int goal) {
  if (start == goal)
    return 0;

  int final = start ^ goal;
  int ans = 0;
  while (final > 0) {
    ans += (final & 1);
    final = final >> 1;
  }
  return ans;
}
int main() {}