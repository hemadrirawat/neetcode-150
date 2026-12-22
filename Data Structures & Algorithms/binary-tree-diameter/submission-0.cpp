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
    int find_diameter(int& max_height, TreeNode* root)
    {
        if(root==nullptr)
        {
            return 0;
        }
        int left_height = find_diameter(max_height,root->left);
        int right_height = find_diameter(max_height,root->right);
        int height_with_root = left_height + right_height;
        max_height = max(height_with_root,max_height);
        return 1 + max(left_height,right_height);

    }
    int diameterOfBinaryTree(TreeNode* root) {
        
        int max_height = INT_MIN;
        find_diameter(max_height,root);
        return max_height;


    }
};
