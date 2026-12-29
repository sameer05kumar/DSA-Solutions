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
     TreeNode* build(vector<int>& preorder, int& preidx, int instart, int inend, unordered_map<int,int>& mpp) {
        if(instart>inend) {
            return nullptr;
        }
        
        int rootval = preorder[preidx++];
        TreeNode* root = new TreeNode(rootval);
        int inidx = mpp[rootval];

        root->left = build(preorder,preidx,instart,inidx-1,mpp);
        root->right = build(preorder,preidx,inidx+1,inend,mpp);

        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int> inorder;
        for(auto it: preorder) {
            inorder.push_back(it);
        }
        sort(inorder.begin(),inorder.end());
        unordered_map<int,int> mpp;
        int n = inorder.size();
        for(int i=0; i<n; i++) {
            mpp[inorder[i]] = i;
        }
        int preidx = 0;
        return build(preorder,preidx,0,n-1,mpp);
    }
};