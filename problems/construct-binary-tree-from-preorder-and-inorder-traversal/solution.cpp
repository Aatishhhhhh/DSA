
class Solution {
public:
    TreeNode* algotree(
        vector<int>& preorder,
        vector<int>& inorder,
        int start_index,
        int end_index,
        int &current_index
    ) {
        if(start_index > end_index){
            return nullptr;
        }
        int element = preorder[current_index];
        current_index++;
        int rootindex = start_index;
        for(int i = start_index; i <= end_index; i++){
            if(inorder[i] == element){
                rootindex = i;
                break;
            }
        }
        TreeNode* currentnode = new TreeNode(element);
        currentnode->left = algotree(
            preorder, inorder,
            start_index, rootindex - 1,
            current_index
        );
        currentnode->right = algotree(
            preorder, inorder,
            rootindex + 1, end_index,
            current_index
        );
        return currentnode;
    }
    TreeNode* buildTree(
        vector<int>& preorder,
        vector<int>& inorder
    ) {
        int current_index = 0;
        TreeNode* root = algotree(
            preorder,
            inorder,
            0,
            (int)inorder.size() - 1,
            current_index
        );
        return root;
    }
};
