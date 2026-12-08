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
    bool solve(TreeNode* root,int maxi,int mini)
    {
        if(root==NULL)
        return true;
        if(mini>=root->val||maxi<=root->val)
        return false;
        if(solve(root->left,root->val,mini)==false)
        return false;
        if(solve(root->right,maxi,root->val)==false)
        return false;
        return true;
    }
    bool isValidBST(TreeNode* root) {
        return solve(root,INT_MAX,INT_MIN);
        
    }
};
