//We do Traversal in constant space complexity O(1)
//Achieved by temporary threads to go back to parent.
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

void morris_inorder(Node* root){
    Node* curr = root;

    while(curr != NULL){
        // Case 1: No left child → Visit node and go right
        if(curr->left == NULL){
            cout << curr->value << ", ";
            curr = curr->right;
        }
        else{
            // Find inorder predecessor
            Node* pred = curr->left;

            while(pred->right != NULL && pred->right != curr){
                pred = pred->right;
            }

            // Create thread
            if(pred->right == NULL){
                pred->right = curr;
                curr = curr->left;
            }
            else{
                // Remove thread and visit node
                pred->right = NULL;
                cout << curr->value << ", ";
                curr = curr->right;
            }
        }
    }
}

void morris_preorder(Node* root){
    Node* curr = root;

    while(curr != NULL){
        // Case 1: No left child → Visit and go right
        if(curr->left == NULL){
            cout << curr->value << ", ";
            curr = curr->right;
        }
        else{
            Node* pred = curr->left;

            while(pred->right != NULL && pred->right != curr){
                pred = pred->right;
            }

            // Create thread and visit node
            if(pred->right == NULL){
                cout << curr->value << ", ";   // Visit BEFORE going left
                pred->right = curr;
                curr = curr->left;
            }
            else{
                // Remove thread
                pred->right = NULL;
                curr = curr->right;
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
    
}