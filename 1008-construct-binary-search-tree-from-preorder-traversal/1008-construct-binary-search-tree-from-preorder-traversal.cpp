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
    
    
    int idx = 0;
    TreeNode *BSTFromPreorder(vector<int> &preorder, int parent_value)
    {
        if (idx == preorder.size() || preorder[idx] > parent_value)
            return NULL;
        int current_value = preorder[idx++];
        TreeNode *temp = new TreeNode(current_value);
        temp->left = BSTFromPreorder(preorder, current_value);
        temp->right = BSTFromPreorder(preorder, parent_value);
        return temp;
    }


    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return BSTFromPreorder(preorder, INT_MAX);
    }
};