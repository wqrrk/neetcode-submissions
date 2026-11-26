class Solution {
public:
    bool isBalanced(TreeNode* root) {
        if (!root) return true;
        int leftDepth = getDepth(root->left, 0); 
        int rightDepth = getDepth(root->right, 0);
        return abs(leftDepth - rightDepth) <= 1 && isBalanced(root->left) && isBalanced(root->right);
    }
private: 
    int getDepth(TreeNode* root, int depth) { 
        if (!root) return depth;
        return max(getDepth(root->left, depth), getDepth(root->right, depth)) + 1;
    }
};