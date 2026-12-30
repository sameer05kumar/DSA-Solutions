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
    void inmake(TreeNode* root, TreeNode*& prevn, TreeNode*& first, TreeNode*& second) {
        if(root==nullptr) {
            return;
        }
        inmake(root->left,prevn,first,second);
        
        if (prevn != nullptr && prevn->val > root->val) {
            // Record the first wrong node only on the first violation
            if (first == nullptr) {
                first = prevn;
            }
            // Always update second (handles both adjacent and non-adjacent swaps)
            second = root;
        }
        prevn = root;

        inmake(root->right,prevn,first,second);
    }

    void recoverTree(TreeNode* root) {
        TreeNode* prevn = nullptr;
        TreeNode* first = nullptr;
        TreeNode* second = nullptr;

        inmake(root, prevn, first, second);

        if (first && second) {
            swap(first->val, second->val);
        }
    }
};