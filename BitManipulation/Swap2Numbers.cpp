#include <bits/stdc++.h>
using namespace std;

pair<int, int> swap_add_minus(pair<int, int> x) {
  int a = x.first;
  int b = x.second;

  a = a + b;
  b = a - b;
  a = a - b;
  return {a, b};
}

pair<int, int> swap_multi_divide(pair<int, int> x) {
  int a = x.first;
  int b = x.second;

  a = a * b;
  b = a / b;
  a = a / b;
  return {a, b};
}

pair<int, int> swap_xor(pair<int, int> x) {
  int a = x.first;
  int b = x.second;

  a = a ^ b;
  b = a ^ b;
  a = a ^ b;
  return {a, b};
}

int main() {
  pair<int, int> ans = swap_xor({3, 5});
  cout << ans.first << ", " << ans.second << endl;
}