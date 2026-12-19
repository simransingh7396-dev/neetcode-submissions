class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {

        vector<vector<int>> ans;

        if(root == NULL)
            return ans;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {

            int sz = q.size();

            vector<int> temp;

            while(sz--) {

                auto curr = q.front();
                q.pop();

                temp.push_back(curr->val);

                if(curr->left != NULL)
                    q.push(curr->left);

                if(curr->right != NULL)
                    q.push(curr->right);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};