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
#include <stack>
class Solution {
public:
    stack<TreeNode*> rights;
    void flatten(TreeNode* root) {
        if(root == NULL) {
            return;
        }
        if(root->right != NULL) {
            rights.push(root->right);
        }
        if(root->left == NULL) {
            if(!rights.empty()) {
                root->right = rights.top();
                rights.pop();
                flatten(root->right);
            }
        }
        else {
            root->right = root->left;
            root->left = NULL;
            flatten(root->right);
        }
    }
};