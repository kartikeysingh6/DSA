// 50. Pow(x,n)
// x is double b/w -100.0 to 100.0
// n can be all valid signed int

#include <bits/stdc++.h>

using namespace std;

// O(logn) & O(1)
double solve(double x, long long n) {
  if (n == 0 || x == 1)
    return 1;
  if (n == 1)
    return x;
  if (n == 2)
    return x * x;

  double half = solve(x, n / 2);
  return (n % 2) ? x * half * half : half * half; // x^n = x^(n/2)*x^(n/2)
}

double myPow(double x, int n) {
  long long int exp =
      n * 1LL; // Because if n=INT_MIN, we cannot pass -n as it'll overflow;
  return (n < 0) ? 1.0 / solve(x, -exp) : solve(x, exp);
}

int main() { cout << myPow(-1.1, -83); }