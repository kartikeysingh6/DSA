//863. All Nodes Distance K in Binary Tree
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
vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
    unordered_map<TreeNode*, TreeNode*> parent; // Map each node to its parent for upward traversal
    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) { // Phase 1: BFS to record parent pointers for every node
        TreeNode* curr = q.front();
        q.pop();
        if (curr->left) {
            parent[curr->left] = curr;
            q.push(curr->left);
        }
        if (curr->right) {
            parent[curr->right] = curr;
            q.push(curr->right);
        }
    }

    unordered_set<TreeNode*> visited; // Track visited nodes to prevent bouncing back
    q.push(target); // Phase 2: Start BFS outward from target node
    visited.insert(target);
    int dist = 0;

    while (!q.empty()) {
        if (dist == k) break; // Stop once queue holds exactly the nodes at distance k
        int size = q.size();
        for (int i = 0; i < size; i++) {
            TreeNode* curr = q.front();
            q.pop();

            if (curr->left && !visited.count(curr->left)) { // Expand to left child
                visited.insert(curr->left);
                q.push(curr->left);
            }
            if (curr->right && !visited.count(curr->right)) { // Expand to right child
                visited.insert(curr->right);
                q.push(curr->right);
            }
            if (parent.count(curr) && !visited.count(parent[curr])) { // Expand upward to parent
                visited.insert(parent[curr]);
                q.push(parent[curr]);
            }
        }
        dist++; // Increment distance after finishing current level
    }

    vector<int> result;
    while (!q.empty()) { // Remaining nodes in queue are all at distance k
        result.push_back(q.front()->val);
        q.pop();
    }
    return result;
}

int main(){
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    TreeNode* target = root->left; // Node with value 5
    int k = 2;

    vector<int> result = distanceK(root, target, k);
    for (int val : result) {
        cout << val << " ";
    }
    return 0;
}