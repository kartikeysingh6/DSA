#include <bits/stdc++.h>
using namespace std;

void checkithbit(int n, int i) {
  if ((n & (1 << i)) != 0)
    cout << i << "th bit is SET in " << n << "\n";
  else
    cout << i << "th bit is NOT SET in " << n << "\n";
}

void setithbit(int n, int i) {
  cout << "Setting " << i << "th bit in " << n << "\n";
  cout << (n | (1 << i)) << "\n";
}

void clearithbit(int n, int i) {
  cout << "Clearing " << i << "th bit in " << n << "\n";
  cout << (n & (~(1 << i)))
       << "\n"; // 0<<i wont' work as everything is 000...000
}

void toggleithbit(int n, int i) {
  cout << "Setting " << i << "th bit in " << n << "\n";
  cout << (n ^ (1 << i)) << "\n"; // XOR
}

int main() {
  checkithbit(13, 0);  // 1101
  setithbit(8, 2);     // 1000
  clearithbit(7, 0);   // 0111
  toggleithbit(10, 1); // 1010
}

/*
__builtin_popcount(x) / __builtin_popcountll(x) — counts set bits (1s) in O(1).
__builtin_clz(x) / __builtin_clzll(x) — Count Leading Zeros (undefined if x ==
0; gives the MSB position via 31 - __builtin_clz(x)).
__builtin_ctz(x) / __builtin_ctzll(x) — Count Trailing Zeros (gives the
0-indexed position of the lowest set bit).
*/