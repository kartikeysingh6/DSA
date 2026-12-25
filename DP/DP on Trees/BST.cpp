#include <bits/stdc++.h>
using namespace std;

class BSTNode {
public:
  int data;
  BSTNode *left;
  BSTNode *right;
};

BSTNode *create(int x) {
  BSTNode *newnode = new BSTNode();
  newnode->data = x;
  newnode->left = NULL;
  newnode->right = NULL;

  return newnode;
}

BSTNode *Insert(BSTNode *root, int x) {
  if (root == NULL)
    root = create(x);
  else if (x <= root->data)
    root->left = Insert(root->left, x);
  else
    root->right = Insert(root->right, x);

  return root;
}

bool Search(BSTNode *root, int x) {
  if (root == NULL)
    return false;
  else if (root->data == x)
    return true;

  if (x <= (*root).data)
    return Search(root->left, x);
  else
    return Search(root->right, x);
}

BSTNode *root = NULL;

int main() {
  root = Insert(root, 15);
  root = Insert(root, 5);
  root = Insert(root, 55);
  root = Insert(root, 38);
  root = Insert(root, 152);
  root = Insert(root, 9);

  cout << Search(root, 152);
}