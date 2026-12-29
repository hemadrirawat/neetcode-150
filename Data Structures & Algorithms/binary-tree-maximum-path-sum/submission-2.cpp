

class Solution {
public:
    int find_height(TreeNode* root, int& max_sum)
    {
        if(root == nullptr)
        {
            return 0;
        }

        int left_height = find_height(root->left,max_sum);
        int right_height = find_height(root->right,max_sum);

        int temp = root->val + max(0,left_height) + max(0,right_height);

        max_sum = max(temp,max_sum);

        return root->val + max(0,max(left_height,right_height));
    }

    int maxPathSum(TreeNode* root) {
        int max_sum = INT_MIN;
        find_height(root,max_sum);
        return max_sum;
    }
};
