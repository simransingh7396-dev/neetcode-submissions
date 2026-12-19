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

        if(lt == false || rt == false)
            return false;

        return true;
    }
};