//week15-3.cpp 禣留旅厩策璸礶 Binary Tree
//LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root==nullptr) return 0;
        if(root->left == nullptr && root->right == nullptr) return 1;
        int left=maxDepth(root->left),right=maxDepth(root->right);
        return max(left,right)+1;//オ常ㄧΑ㊣ㄧΑт程糷计,產糷
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
