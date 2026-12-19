class Solution {
public:
    void preOrder(TreeNode* root, int lev, vector<int>& ans) {

        if(root == NULL)
            return;

        if(ans.size() < lev)
            ans.push_back(root->val);

        preOrder(root->right, lev+1, ans);
        preOrder(root->left, lev+1, ans);
    }

    vector<int> rightSideView(TreeNode* root) {

        vector<int> ans;

        preOrder(root, 1, ans);

        return ans;
    }
};