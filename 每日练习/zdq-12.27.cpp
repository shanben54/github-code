//力扣97，求二叉树的中序遍历
//递归进行前序遍历
#include<bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void DFS(TreeNode* root,vector<int> &ans){
        if(!root) return;
        DFS(root->left,ans);
        ans.push_back(root->val);
        DFS(root->right,ans);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        DFS(root,ans);
        return ans;
    }
};