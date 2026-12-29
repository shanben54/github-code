//力扣144，返回二叉树的前序遍历
//利用递归进行遍历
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
        ans.push_back(root->val);
        DFS(root->left,ans);
        DFS(root->right,ans);
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        DFS(root,ans);
        return ans;
    }
};