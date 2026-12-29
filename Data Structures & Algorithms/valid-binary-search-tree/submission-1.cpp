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
    bool findBST(int mini_val,int maxi_val,TreeNode* root)
    {
        if(root == nullptr)
        {
            return true;
        }
        if(root->val <= mini_val || root->val >= maxi_val)
        {
            return false;
        }
        bool left_node = findBST(mini_val,root->val,root->left);
        bool right_node = findBST(root->val,maxi_val,root->right);

        return left_node && right_node;
    }
    bool isValidBST(TreeNode* root) {
        
        int mini_val = INT_MIN;
        int maxi_val = INT_MAX;

        bool flag = findBST(mini_val,maxi_val,root);
        return flag;

    }
};
