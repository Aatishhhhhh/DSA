/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    // ripo = root index in postorder
    // riin = root index in inorder
    void Build(TreeNode* root,
               vector<int>& postorder,
               vector<int>& inorder,
               int start, int end,
               int postStart, int postEnd) {

        if(root == NULL || start > end) {
            return;
        }
        int riin = start;
        int ripo = postEnd;
        for(int i = start; i <= end; i++) {
            if(inorder[i] == root->val) {
                riin = i;
                break;
            }
        }
        int leftCount = riin - start;
        int rightCount = end - riin;
        if(rightCount > 0) {
            TreeNode* right = new TreeNode(postorder[ripo - 1]);
            root->right = right;
            Build(root->right, postorder, inorder,riin + 1, end,postStart + leftCount, postEnd - 1);
        }
        if(leftCount > 0) {
            int leftRootIndex = postStart + leftCount - 1;
            TreeNode* left = new TreeNode(postorder[leftRootIndex]);
            root->left = left;
            Build(root->left, postorder, inorder,start, riin - 1,postStart, leftRootIndex);
        }
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if(postorder.empty()) {
            return NULL;
        }
        TreeNode* root = new TreeNode(postorder[postorder.size() - 1]);
        Build(root, postorder, inorder, 0, inorder.size() - 1,0, postorder.size() - 1);
        return root;
    }
};