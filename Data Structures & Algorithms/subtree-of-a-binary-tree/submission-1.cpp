class Solution {
public:
    bool check_for_symmetry(TreeNode* root, TreeNode* subRoot)
    {
        if(!root && !subRoot)
            return true;

        if(!root || !subRoot)
            return false;

        return root->val == subRoot->val &&
               check_for_symmetry(root->left, subRoot->left) &&
               check_for_symmetry(root->right, subRoot->right);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {

        if(!root)
            return false;

        if(check_for_symmetry(root, subRoot))
            return true;

        return isSubtree(root->left, subRoot) ||
               isSubtree(root->right, subRoot);
    }
};