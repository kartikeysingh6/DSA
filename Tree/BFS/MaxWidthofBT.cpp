#include <bits/stdc++.h>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

int widthOfBinaryTree(TreeNode* root) {
    if (!root)
        return 0;

    int maxWidth = 0;

    // Each element is a pair of node and its index
    queue<pair<TreeNode*, int>> q;

    q.push({root, 0});

    // Continue BFS until queue becomes empty
    while (!q.empty()) {
        int size = q.size();

        // Store the index of the first node at this level
        int minIndex = q.front().second;

        // Initialize variables to track first and last index
        int first = 0;
        int last = 0;

        // Traverse all nodes at the current level
        for (int i = 0; i < size; i++) {
            // Get the current node and its relative index
            int currIndex = q.front().second - minIndex;
            TreeNode* node = q.front().first;

            q.pop();

            // Update the first index if it's the first node
            if (i == 0)
                first = currIndex;

            // Update the last index if it's the last node
            if (i == size - 1)
                last = currIndex;

            // If left child exists, push it with calculated index
            if (node->left)
                q.push({node->left, 2 * currIndex + 1});

            // If right child exists, push it with calculated index
            if (node->right)
                q.push({node->right, 2 * currIndex + 2});
        }

        // Update the maximum width if needed
        maxWidth = max(maxWidth, last - first + 1);
    }
    return maxWidth;
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(3);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(3);
    root->right->right = new TreeNode(9);

    cout << "Maximum width: " << widthOfBinaryTree(root) << endl;

    return 0;
}
