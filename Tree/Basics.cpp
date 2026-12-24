// Tree is a hierarchical, acyclic, recursive Data Structure (edges are typically treated as top-down / unidirectional from parent to child, 
// though trees in graphs are undirected connected acyclic graphs).

// Depth of a node = number of edges on the path from root to node. Depth of Tree = depth of deepest node.
// Height of a node = number of edges on the longest path from node to a leaf. Height of Tree = height of root node.
// (Note: some textbooks/LeetCode problems count NODES instead of EDGES—just stay consistent within a problem.)

// Full / Proper / Strict BT = every node has either 2 or 0 children (mnemonic: 20 FPS).
// Complete BT (some say Almost Complete BT / ACBT) = all levels except possibly the last are completely filled, and all nodes in the last level are as far left as possible.
// Perfect BT (some say strict/ideal CBT) = all INTERNAL nodes have 2 children AND all leaf nodes are at the same level. Height ≈ log₂(n + 1) - 1 (or log₂(n + 1) if counting nodes).
// Balanced BT (Height-balanced) = for EVERY node in the tree, |height(L) - height(R)| <= 1.
// Degenerate / Pathological (or Skewed) BT = every parent has at most 1 child (behaves like a Linked List). Height = n - 1 (edges) or n (nodes).

#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int value;
    Node* left;
    Node* right;

    Node(int value){
        this->value=value;
        left=nullptr;
        right=nullptr;
    }
};

//DFS Traversal -> LrootRight (inorder); rootLR (preorder); LRroot (postorder)
//BFS Traversal -> Level Order traversal

void pre(Node* node){
    if(node==nullptr)
        return;
    cout<<node->value<<", ";
    pre(node->left);
    pre(node->right);
}

void in(Node* node){
    if(node==nullptr)
        return;
    in(node->left);
    cout<<node->value<<", ";
    in(node->right);
}

void post(Node* node){
    if(node==nullptr)
        return;
    
    post(node->left);
    post(node->right);
    cout<<node->value<<", ";
}

void lvlorder(Node* root){
    cout<<"BFS:\n";
    if(root==NULL)
        return;
    queue<Node*> q;
    q.push(root);   //initally putting root

    while(!q.empty()){
        int size=q.size();
        vector<int> level;
        for(int i=0;i<size;i++){
            Node* node = q.front();
            q.pop();
            if(node->left!=nullptr) q.push(node->left);
            if(node->right!=nullptr) q.push(node->right);
            level.push_back(node->value);
        }
        for(const int &i:level) cout<<i<<", ";
    }
}

void pre_stack(Node* root){
    cout<<"Pre Stack:\n";
    if(root==nullptr)
        return;

    stack<Node*> st;
    st.push(root);

    while(!st.empty()){
        Node* node = st.top();
        st.pop();
        cout<<node->value<<", ";
        if(node->right!=nullptr) st.push(node->right);
        if(node->left!=nullptr) st.push(node->left);
    }
}

void in_stack(Node* root){
    cout<<"In Stack:\n";
    stack<Node*> st;              // Stack to simulate recursion
    Node* node = root;            // Start traversal from root node

    // Continue while there are nodes to process
    while(node != NULL || !st.empty()){

        // Go to the leftmost node, pushing all ancestors onto stack
        while(node != NULL){
            st.push(node);        // Save current node to return later
            node = node->left;    // Move to left child
        }

        node = st.top();          // Retrieve last unprocessed node
        st.pop();                 // Remove it from stack
        cout<<node->value<<", ";  // Visit (print) the node

        node = node->right;       // Move to right subtree
    }
}

void post_stack(Node* root){
    cout<<"Post Stack:\n";
    if(root == NULL)
        return;

    stack<Node*> st;
    Node* curr = root;
    Node* lastVisited = NULL;   // Tracks last processed node

    while(curr != NULL || !st.empty()){
        // Go to leftmost node
        if(curr != NULL){
            st.push(curr);          // Save node
            curr = curr->left;      // Move left
        }
        else{
            Node* peekNode = st.top();   // Check top without removing

            // If right child exists and not processed yet, go right
            if(peekNode->right != NULL && lastVisited != peekNode->right){
                curr = peekNode->right;
            }
            else{
                // Both children processed → visit node
                cout << peekNode->value << ", ";
                lastVisited = peekNode;  // Mark as processed
                st.pop();
            }
        }
    }
}


int main(){
    Node* root = new Node(3);
    root->left = new Node(1);
    root->right = new Node(9);
    root->left->left = new Node(5);
    root->left->right = new Node(8);
    root->right->left = new Node(0);
    //        3
    //   1        9
    //5    8   0  
    
    post_stack(root);
    

}