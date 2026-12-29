
class Solution {
public:
    void solve(vector<int>&res, TreeNode* root, int level)
    {
        if(root == nullptr)
        {
            return;
        }

        if(res.size() == level)
        {
            res.push_back(root->val);
        }

        solve(res, root->right, level+1);
        solve(res, root->left, level+1);
    }

    vector<int> rightSideView(TreeNode* root) {
        int level = 0;
        vector<int>ans;
        solve(ans, root, level);
        return ans;
    }
};
