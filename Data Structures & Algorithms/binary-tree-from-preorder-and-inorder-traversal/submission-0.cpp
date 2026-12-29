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
    TreeNode* constuct(vector<int>& preorder,int pre_start,int pre_end,vector<int>& inorder,int in_start,int in_end,map<int,int>&mp)
    {
        if(pre_start > pre_end || in_start > in_end)
        {
            return nullptr;
        }
        TreeNode* root = new TreeNode(preorder[pre_start]);
        int root_val = mp[root->val];
        int left_ele = root_val - in_start;
        root->left = constuct(preorder,pre_start+1,pre_start+left_ele,inorder,in_start,root_val-1,mp);
        root->right = constuct(preorder,pre_start+left_ele+1,pre_end,inorder,root_val+1,in_end,mp);

        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        
        int n = preorder.size();
        int m = inorder.size();
        map<int,int>mp;
        for(int i=0;i<m;i++)
        {
            mp[inorder[i]] = i;
        }
        TreeNode* new_root = constuct(preorder,0,n-1,inorder,0,m-1,mp);
        return new_root;
    }
};
