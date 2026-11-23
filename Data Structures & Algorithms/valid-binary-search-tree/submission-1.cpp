class Solution {
public:
    bool isValidBST(TreeNode* root) {
        vector<int> nodes; 
        inorder(root, nodes);

        for (int i = 1; i < nodes.size(); i++) { 
            if (nodes[i] <= nodes[i-1]) { 
                return false;
            }
        }
        return true;
    }

private: 
    void inorder(TreeNode* node, vector<int>& result) { 
        if (!node) return;
        
        inorder(node->left, result);
        result.push_back(node->val);
        inorder(node->right, result); 
        
    }
};