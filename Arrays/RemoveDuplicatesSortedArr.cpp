// 26. Remove Duplicates from given sorted array

#include <bits/stdc++.h>
using namespace std;

// BF is to use set Data structure and copy that set to array and return it
// O(n) & O(n)

// Iterate and while we keep seeing same remove them
// O(n) & O(1)
vector<int> RemoveDups(vector<int> &v) {
  for (int i = 0; i < v.size(); i++) {
    int j = i + 1;
    // cout<<"checking for "<<v[i]<<" and "<<v[j]<<endl;
    while (j < v.size() && v[j] == v[i]) {
      cout << "remove" << v[i] << endl;
      j++;
    }
    i = j - 1;
  }
  return v;
}

int main() {
  vector<int> arr = {-7, -7};
  vector<int> ans = RemoveDups(arr);

  for (const int &c : ans)
    cout << c << ", ";
}