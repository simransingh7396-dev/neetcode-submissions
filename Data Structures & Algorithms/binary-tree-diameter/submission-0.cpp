class Solution {
public:
    pair<int, int> solve(TreeNode* root) {

        if(root == NULL)
            return {0, 0};

        pair<int, int> lt = solve(root->left);
        pair<int, int> rt = solve(root->right);

        int height = max(lt.first, rt.first) + 1;

        int diameter = max({
            lt.second,
            rt.second,
            lt.first + rt.first
        });

        return {height, diameter};
    }

    int diameterOfBinaryTree(TreeNode* root) {
        return solve(root).second;
    }
};