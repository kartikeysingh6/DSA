#include <bits/stdc++.h>
using namespace std;

// Structure for a binary tree node
struct Node {
    int val;
    Node* left;
    Node* right;
    
    Node(int val) {
        val = val;
        left = right = NULL;
    }
};
    
//BF approcah O(n) & O(n)
// Function to return level order traversal
    vector<vector<int>> levelOrder(Node* root) {
        // Initialize the final 2D vector
        vector<vector<int>> ans;

        // If the tree is empty, return empty vector
        if (!root) return ans;

        // Create a queue to hold tree nodes
        queue<Node*> q;

        // Start with the root node
        q.push(root);

        // Loop until queue is empty
        while (!q.empty()) {
            // Get the number of nodes at the current level
            int size = q.size();

            // Vector to store current level nodes
            vector<int> level;

            // Process all nodes at the current level
            for (int i = 0; i < size; i++) {
                // Get the front node from the queue
                Node* node = q.front();
                q.pop();

                // Add its val to the level vector
                level.push_back(node->val);

                // Enqueue left child if exists
                if (node->left) q.push(node->left);

                // Enqueue right child if exists
                if (node->right) q.push(node->right);
            }

            // Add current level to the answer
            ans.push_back(level);
        }

        return ans;
    }

    // Function to return the left view
    vector<int> leftView(Node* root) {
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
    vector<int> rightView(Node* root) {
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




//Optimal approcah O(n) & O(h)
void leftDFS(Node* node, int level, vector<int>& res) {
        // Base case: null node
        if (!node) return;

        // If this is the first node at the current level
        if (res.size() == level)
            res.push_back(node->val);

        // Explore left subtree first
        leftDFS(node->left, level + 1, res);

        // Then explore right subtree
        leftDFS(node->right, level + 1, res);
    }

    // Recursive function to get right view
    void rightDFS(Node* node, int level, vector<int>& res) {
        if (!node) return;

        if (res.size() == level)
            res.push_back(node->val);

        // Explore right subtree first
        rightDFS(node->right, level + 1, res);

        // Then explore left subtree
        rightDFS(node->left, level + 1, res);
    }

    vector<int> leftView(Node* root) {
        vector<int> res;
        leftDFS(root, 0, res);
        return res;
    }

    vector<int> rightView(Node* root) {
        vector<int> res;
        rightDFS(root, 0, res);
        return res;
    }

// Driver code
int main() {
    // Manually create the binary tree
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->right = new Node(5);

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
