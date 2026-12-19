class Solution {
public:
    int solve(TreeNode* root) {
        if(root == NULL)
            return 0;

        int lt = solve(root->left);

        if(lt == -1)
            return -1;

        int rt = solve(root->right);

        if(rt == -1)
            return -1;

        if(abs(lt - rt) > 1)
            return -1;

        return max(lt, rt) + 1;
    }

    bool isBalanced(TreeNode* root) {
        return solve(root) != -1;
    }
};