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
    void f(TreeNode* root){
        if(!root) return;
        if(root->left and root->right){
            TreeNode* r = root->right;
            TreeNode* l = root->left;
            root->left = r;
            root->right = l;
        }
        else if(root->left and !root->right){
            root->right = root->left;
            root->left = NULL;
        }
        else if(!root->left and root->right){
            root->left = root->right;
            root->right = NULL;
        }
        f(root->left);
        f(root->right);
    }
    TreeNode* invertTree(TreeNode* root) {
        f(root);
        return root;
    }
};