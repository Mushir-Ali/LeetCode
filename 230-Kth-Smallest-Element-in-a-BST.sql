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
    int val = -1;
    int cnt = 0;
    int K = 0;
    void f(TreeNode* root){
        if(!root) return;
        f(root->left);
        cnt++;
        if(cnt==K) val = root->val;
        f(root->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        K = k;
        f(root);
        return val;
    }
};