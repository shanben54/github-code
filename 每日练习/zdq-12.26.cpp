//力扣110，判断二叉树是否为平衡二叉树
//写一个计算子树最大深度的函数，然后遍历结点判断左右子树的高度是否合规
//这个方法的缺点在于，每到一个结点都要调用反复计算高度，有大量重复计算
//优化方案是，在计算过程中就进行判断，如果不平衡就返回-1，这样全程只需要调用一次函数就可以判断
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
    int deep(TreeNode* root){
        if(root==nullptr) return 0;
        if(root->left==nullptr&&root->right==nullptr) return 1;
        return max(deep(root->left),deep(root->right))+1;
    }
    bool isBalanced(TreeNode* root) {
        if(root==nullptr) return true;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* p=q.front();
            q.pop();       
            if(abs(deep(p->left)-deep(p->right))>1) return false;
            if(p->left) q.push(p->left);
            if(p->right) q.push(p->right); 
        }
        return true;
    }
};