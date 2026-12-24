#include <bits/stdc++.h>
using namespace std;

// Structure for a binary tree TreeNode
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) {
        val = val;
        left = right = NULL;
    }
};

// BF approcah O(n) & O(n)
// Function to return level order traversal
vector<vector<int>> levelOrder(TreeNode* root) {
    // Initialize the final 2D vector
    vector<vector<int>> ans;

    // If the tree is empty, return empty vector
    if (!root) return ans;

    // Create a queue to hold tree TreeNodes
    queue<TreeNode*> q;

    // Start with the root TreeNode
    q.push(root);

    // Loop until queue is empty
    while (!q.empty()) {
        // Get the number of TreeNodes at the current level
        int size = q.size();

        // Vector to store current level TreeNodes
        vector<int> level;

        // Process all TreeNodes at the current level
        for (int i = 0; i < size; i++) {
            // Get the front TreeNode from the queue
            TreeNode* TreeNode = q.front();
            q.pop();

            // Add its val to the level vector
            level.push_back(TreeNode->val);

            // Enqueue left child if exists
            if (TreeNode->left) q.push(TreeNode->left);

            // Enqueue right child if exists
            if (TreeNode->right) q.push(TreeNode->right);
        }

        // Add current level to the answer
        ans.push_back(level);
    }

    return ans;
}

// Function to return the left view
vector<int> leftView(TreeNode* root) {
    // Get the level order traversal
    vector<vector<int>> levels = levelOrder(root);

    // Vector to store left view
    vector<int> left;

    // Pick first element of each level
    for (auto& level : levels) {
        left.push_back(level[0]);
    }

    return left;
}

// Function to return the right view
vector<int> rightView(TreeNode* root) {
    // Get the level order traversal
    vector<vector<int>> levels = levelOrder(root);

    // Vector to store right view
    vector<int> right;

    // Pick last element of each level
    for (auto& level : levels) {
        right.push_back(level.back());
    }

    return right;
}

// Optimal approcah O(n) & O(h)
void leftDFS(TreeNode* TreeNode, int level, vector<int>& res) {
    // Base case: null TreeNode
    if (!TreeNode) return;

    // If this is the first TreeNode at the current level
    if (res.size() == level)
        res.push_back(TreeNode->val);

    // Explore left subtree first
    leftDFS(TreeNode->left, level + 1, res);

    // Then explore right subtree
    leftDFS(TreeNode->right, level + 1, res);
}

// Recursive function to get right view
void rightDFS(TreeNode* TreeNode, int level, vector<int>& res) {
    if (!TreeNode) return;

    if (res.size() == level)
        res.push_back(TreeNode->val);

    // Explore right subtree first
    rightDFS(TreeNode->right, level + 1, res);

    // Then explore left subtree
    rightDFS(TreeNode->left, level + 1, res);
}

vector<int> leftView(TreeNode* root) {
    vector<int> res;
    leftDFS(root, 0, res);
    return res;
}

vector<int> rightView(TreeNode* root) {
    vector<int> res;
    rightDFS(root, 0, res);
    return res;
}

// Driver code
int main() {
    // Manually create the binary tree
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    // Get level order traversal
    vector<vector<int>> BFS = levelOrder(root);
    cout << "Level Order Traversal:\n";
    for (auto& level : BFS) {
        for (int val : level) cout << val << " ";
        cout << "\n";
    }

    // Get left view
    vector<int> left = leftView(root);
    cout << "Left View: ";
    for (int val : left) cout << val << " ";
    cout << "\n";

    // Get right view
    vector<int> right = rightView(root);
    cout << "Right View: ";
    for (int val : right) cout << val << " ";
    cout << "\n";

    return 0;
}
