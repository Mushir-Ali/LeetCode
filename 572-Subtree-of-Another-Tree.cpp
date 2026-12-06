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
    bool func(TreeNode* root, TreeNode* subRoot, bool check){
        if(!root and !subRoot) return true;
        if(!root) return false;
        if(!subRoot and root) return false;
        bool f = false;
        if(root->val == subRoot->val){
            f = func(root->left,subRoot->left,true) && func(root->right,subRoot->right,true);
        }
        if(!check)f = f || func(root->left,subRoot,check) || func(root->right,subRoot,check);
        return f;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return func(root,subRoot,false);
    }
};