#include <bits/stdc++.h>
using namespace std;

// To find diameter of tree i.e longest path between 2 leaf nodes

class Node {
public:
  Node *left;
  Node *right;
  int val;
};

int solve(Node *root, int &res) {
  if (root == NULL)
    return 0;
  int l = solve(root->left, res);
  int r = solve(root->right, res);

  // Passing to upper node
  int temp = max(l, r) + 1;
  // Itself is the node
  int ans = max(temp, l + r + 1);
  res = max(res, ans);

  return temp;
}
//+1 is added because we've to count that node too ofc

Node *root = NULL;

int main() {
  int res = INT_MIN;
  solve(root, res);
  return res;
}