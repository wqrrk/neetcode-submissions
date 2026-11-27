class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* curr = root;  
        while (curr) { 
            if (curr->right && p->val > curr->val && q->val > curr->val) { 
                curr = curr->right; 
            } else if (curr->left && p->val < curr->val && q->val < curr->val) { 
                curr = curr->left;
            } else { 
                return curr;
            }
        }
        return nullptr;
    }
};