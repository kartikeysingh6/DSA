#include <bits/stdc++.h>
using namespace std;

// To find maximum sum of nodes starting and ending on leaf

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
  int temp = max(l, r) + root->val
                         /*
                                 If it's leaf then select it's value
                                 if(root->left==NULL && root->right==NULL)
                                         temp=max(temp,root->val)*/
                         // Still unnecesarly becoz if it's leaf then max(l,r)
                         // in temp=max(l,r) +root-> will be 0 alredy

                         // Itself root node
                         int ans = max(temp, l + r + root->val);
  res = max(res, ans);

  return temp;
}

Node *root = NULL;

int main() {
  int res = INT_MIN;
  solve(root, res);
  return res;
}