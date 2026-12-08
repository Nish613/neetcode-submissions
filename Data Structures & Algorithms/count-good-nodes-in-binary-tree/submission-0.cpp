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
int count=0;
    int solve(TreeNode* root,int maxi)
    {
        if(root==NULL)
        return 0;
        if(root->val>=maxi){ 
        maxi=root->val;
        count++;}
        solve(root->left,maxi);
        solve(root->right,maxi);
        return count;

    }
    int goodNodes(TreeNode* root) {
        
        solve(root,INT_MIN);
        return count;
    }
};
