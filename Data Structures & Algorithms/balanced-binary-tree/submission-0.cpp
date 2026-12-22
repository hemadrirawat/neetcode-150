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

class Solution {
public:
    int TreeBalanced(TreeNode* root, bool& flag)
    {
        if(root==nullptr)
        {
            return 0;
        }
        int left_height = TreeBalanced(root->left,flag);
        int right_height = TreeBalanced(root->right,flag);
        if(abs(left_height - right_height)>1)
        {
            flag = false;
        }
        return 1 + max(left_height,right_height);


    }
    bool isBalanced(TreeNode* root) {
        
        bool flag = true;
        TreeBalanced(root,flag);
        return flag;
        
    }
};
