class Solution {
public:
    pair<bool, int> solve(TreeNode* root) {

        if(root == NULL)
            return {true, 0};

        auto lt = solve(root->left);
        auto rt = solve(root->right);

        if(lt.first == false || rt.first == false)
            return {false, -1};

        if(abs(lt.second - rt.second) > 1)
            return {false, -1};

        return {true, max(lt.second, rt.second) + 1};
    }

    bool isBalanced(TreeNode* root) {
        return solve(root).first;
    }
};