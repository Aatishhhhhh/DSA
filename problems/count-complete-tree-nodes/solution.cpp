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
    int countNodes(TreeNode* root) {
        int count = 0, leftCount = 0, rightCount = 0;
        if(root == NULL){
            return count;
        }
        count += 1;
        if(root -> left != NULL){
            leftCount = countNodes(root -> left);
        } 
        if(root -> right != NULL){
            rightCount = countNodes(root -> right);
        }
        return leftCount + rightCount + count;
    }
};