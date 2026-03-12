#include<bits/stdc++.h>
using namespace std;

//To find maximum sum of nodes starting and ending on leaf

class Node{
public:
    Node* left;
    Node* right;
    int val;
};

int solve(Node* root,int &maxi){
    if(root==NULL)
    return 0;
    if(root->left==NULL && root->right==NULL)
    return root->data;
        
    int l=solve(root->left,maxi);
    int r=solve(root->right,maxi);
         
    if(root->left && root->right){
        maxi=max(maxi,root->data+l+r);
        return max(l,r)+root->data;
    }
    if(root->left==NULL)
        return r+root->data;
          
    if(root->right==NULL)
        return root->data+l;
}

int main(){
    int maxi=INT_MIN;
    int ans=solve(root,maxi);
    if(maxi==INT_MIN)
        return ans;
    return maxi;
}