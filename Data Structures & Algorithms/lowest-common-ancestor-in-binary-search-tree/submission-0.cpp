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
    TreeNode* find_lca(TreeNode* root, TreeNode* p , TreeNode* q)
    {
        if(root == nullptr)
        {
            return nullptr;
        }
        if(p->val > root->val && q->val > root->val)
        {
            return find_lca(root->right,p,q);
        }
        if(p->val < root->val && q->val < root->val)
        {
            return find_lca(root->left,p,q);
        }
        return root;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
       return find_lca(root,p,q);
    }
};
