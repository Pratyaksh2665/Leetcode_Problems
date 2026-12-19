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
    vector<vector<int>>ans;
    void trav(TreeNode* root, int tgt,vector<int>&v)
    {
        if(!root) return;
        v.push_back(root->val);
        if(tgt==root->val && !root->left && !root->right)
        {
            ans.push_back(v);
            v.pop_back();
            return;
        }
        trav(root->left,tgt-root->val,v);
        trav(root->right , tgt-root->val,v);
        v.pop_back();

        return;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int>v;
        trav(root,targetSum,v);
        return ans;
    }
};