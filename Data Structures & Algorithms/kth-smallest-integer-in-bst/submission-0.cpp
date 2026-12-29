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
    int kthSmallest(TreeNode* root, int k) {
        if(root == nullptr)
        {
            return -1;
        }
        stack<TreeNode*>st;
        TreeNode* curr = root;
        while(curr || !st.empty())
        {
            while(curr)
            {
                st.push(curr);
                curr = curr->left;
            }
            
            TreeNode* temp = st.top();
            st.pop();
            k--;
            if(k==0)
            {
                return temp->val;
            }
            curr = temp->right;
        }
        return -1;

        
    }
};
