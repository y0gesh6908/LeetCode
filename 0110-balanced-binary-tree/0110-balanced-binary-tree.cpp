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
    int height(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int left=1+height(root->left);
        int right=1+height(root->right);

        return max(left,right);
    }
    bool solve(TreeNode*root){
        if(root==NULL){
            return true;
        }

        if(abs(height(root->left)-height(root->right))>1){
            return false;
        }

        return solve(root->right) && solve(root->left);
    }
    bool isBalanced(TreeNode* root) {
        return solve(root);
    }
};