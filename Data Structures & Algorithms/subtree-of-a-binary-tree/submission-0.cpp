class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {

        if(p == NULL && q == NULL)
            return true;

        if(p == NULL || q == NULL)
            return false;

        if(p->val != q->val)
            return false;

        bool lt = isSameTree(p->left, q->left);
        bool rt = isSameTree(p->right, q->right);

        return lt && rt;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {

        if(subRoot == NULL)
            return true;

        if(root == NULL)
            return false;

        if(root->val == subRoot->val){
            if(isSameTree(root, subRoot))
                return true;
        }

        return isSubtree(root->left, subRoot) ||
               isSubtree(root->right, subRoot);
    }
};