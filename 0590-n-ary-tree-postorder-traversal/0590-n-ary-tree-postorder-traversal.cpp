/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int>v;
    void trav(Node* root)
    {
        

        for(auto it:root->children)
        {
            trav(it);
        }
        v.push_back(root->val);
        return;
    }
    vector<int> postorder(Node* root) {
        if(!root) return {};
        v.clear();
        trav(root);
        return v;
    }
};