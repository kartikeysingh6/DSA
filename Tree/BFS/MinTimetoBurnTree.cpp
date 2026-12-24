// 2385. Amount of Time for Binary Tree to Be Infected
// aka Minimum time taken to burn the BT from a given Node

#include<bits/stdc++.h>
using namespace std;

class TreeNode {
    public:
        int val;
        TreeNode *left;
        TreeNode *right;
        TreeNode() : val(0), left(nullptr), right(nullptr) {}
        TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
        TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// Time Complexity: O(N) where N is the number of nodes in the tree
// Space Complexity: O(N) for storing the parent pointers and visited nodes
int MinTimeToBurnTree(TreeNode* root, int start) {
    if (!root) return 0;

    // Map to store parent pointers
    unordered_map<TreeNode*, TreeNode*> parentMap;
    queue<TreeNode*> q;
    q.push(root);
    TreeNode* targetNode = nullptr;

    // BFS to populate parent pointers + find the target node
    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        if (node->val == start)
            targetNode = node;

        if (node->left) {
            parentMap[node->left] = node;
            q.push(node->left);
        }
        if (node->right) {
            parentMap[node->right] = node;
            q.push(node->right);
        }
    }

    // BFS to calculate the time taken to burn the tree
    unordered_set<TreeNode*> visited;
    queue<TreeNode*> burnQueue;
    burnQueue.push(targetNode);
    visited.insert(targetNode);
    int time = 0;

    while (!burnQueue.empty()) {
        int size = burnQueue.size();
        bool burned = false;

        for (int i = 0; i < size; ++i) {
            TreeNode* node = burnQueue.front();
            burnQueue.pop();

            // Check left child
            if (node->left && visited.find(node->left) == visited.end()) {
                burnQueue.push(node->left);
                visited.insert(node->left);
                burned = true;
            }

            // Check right child
            if (node->right && visited.find(node->right) == visited.end()) {
                burnQueue.push(node->right);
                visited.insert(node->right);
                burned = true;
            }

            // Check parent
            if (parentMap.find(node) != parentMap.end() && visited.find(parentMap[node]) == visited.end()) {
                burnQueue.push(parentMap[node]);
                visited.insert(parentMap[node]);
                burned = true;
            }
        }

        // Increment time only if any new nodes were burned
        if (burned) {
            time++;
        }
    }

    return time;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(6);
    root->left->left->right = new TreeNode(7);

    cout<<MinTimeToBurnTree(root, 2);
}