class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        vector<int> nodes; 
        traverse(root, nodes);
        if (nodes.empty()) return -1;
        return nodes[k-1];

    }

private: 
    void traverse(TreeNode* root, vector<int>& result) { 
        if (!root) return;
        traverse(root->left, result);
        result.push_back(root->val); 
        traverse(root->right, result); 
    }
};