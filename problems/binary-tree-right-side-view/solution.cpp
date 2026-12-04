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
#include <vector>
using namespace std;

class Solution {
public:

    void right(vector<int>& rightview, TreeNode* root, int level) {
        if(root == NULL) {
            return;
        }
        if(level == rightview.size()) {
            rightview.push_back(root->val);
        }
        right(rightview, root->right, level + 1);
        right(rightview, root->left, level + 1);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> rightview;
        right(rightview, root, 0);
        return rightview;
    }
};