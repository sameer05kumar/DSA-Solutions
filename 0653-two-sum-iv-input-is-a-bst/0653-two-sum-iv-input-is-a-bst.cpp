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
    void make(TreeNode* root, unordered_map<int,int>& in) {
        if(!root) return;
        make(root->left,in);
        in[root->val]++;
        make(root->right,in);
    }

    bool findTarget(TreeNode* root, int k) {
        unordered_map<int,int> in;
        make(root,in);
        for(auto it: in) {
            int rem = k-it.first;
            if(in.count(rem) && rem!=it.first) {
                return true;
            }
        }
        return false;
    }
};