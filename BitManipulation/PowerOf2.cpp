#include <bits/stdc++.h>
using namespace std;

// O(log(n))
bool powerOf2(int n) {
  int count = 0;
  while (n > 0) {
    if (n & 1 == 1)
      count++;
    n = (n >> 1);
  }
  return count == 1;
}

// O(1)
bool pow2(int n) {
  // if n is pow of 2 we have 000...100000
  // n-1 will be something    000...011111
  // n&(n-1) = 0000...0000 (0)
  return n > 0 && !(n & (n - 1));
}

// O(1) - Maths
bool isPowerOfTwo(int n) {
  return n > 0 && !(1073741824 % n); // this is maximum power of 2 that can be
                                     // achived by 32-bit integer i.e 2^30
}

// O(1) - Maths
bool isPowerOfThree(int n) {
  return n > 0 && !(1162261467 % n); // this is maximum power of 3 that can be
                                     // achived by 32-bit integer i.e 3^19
}
int main() { cout << (isPowerOfTwo(16384) ? "True" : "False"); }