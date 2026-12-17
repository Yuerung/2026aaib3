//week15-4.cpp 學習計畫 Binary Tree 第二題
//LeetCode 111. Minimum Depth of Binary Tree 葉子式最小深度
class Solution {
public:
//一樣用函式呼叫函式還寫，只是會有一些些不同，需要小幫手
    int helper(TreeNode* root) {
        if (root==nullptr) return 0;
        if(root->left==nullptr && root->right==nullptr)return 1;
         //左邊沒有小腳腳，但右邊有
        if(root->left==nullptr) return helper(root->right)+1;
        if(root->right==nullptr) return helper(root->left)+1;
        //最後兩邊都要看
        int left=helper(root->left),right=helper(root->right);
        return min(left,right)+1;
    }
    int minDepth(TreeNode*root){
        return helper(root);
    }
};
