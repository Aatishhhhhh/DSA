class Solution {
public:
    bool searchnode(int num, TreeNode* root,vector<TreeNode*>& traverse) {
        if(root == NULL) {
            return false;
        }
        traverse.push_back(root);
        if(root->val == num) {
            return true;
        }
        if(searchnode(num, root->right, traverse)) {
            return true;
        }
        if(searchnode(num, root->left, traverse)) {
            return true;
        }
        traverse.pop_back();
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root,TreeNode* p,TreeNode* q) {
        vector<TreeNode*> pTraverse;
        vector<TreeNode*> qTraverse;
        searchnode(p->val, root, pTraverse);
        searchnode(q->val, root, qTraverse);
        for(int j = (int)qTraverse.size()-1; j >= 0; j--) {
            for(int i = (int)pTraverse.size()-1; i >= 0; i--) {
                if(pTraverse[i] == qTraverse[j]) {
                    return pTraverse[i];
                }
            }
        }
        return NULL;
    }
};