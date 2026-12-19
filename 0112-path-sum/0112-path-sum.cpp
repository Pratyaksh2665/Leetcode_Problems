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
    bool trav(TreeNode* root,int tgt)
    {
        if(!root) return false;
        
        if(!root->left && !root->right && tgt==root->val)
        {
            return true;
        }

        return trav(root->left,tgt-root->val) || trav(root->right,tgt-root->val);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return trav(root,targetSum);
    }
};