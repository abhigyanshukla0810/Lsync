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
bool fxn(TreeNode* root)
{
    if(root == nullptr) return true;
    if(root->left == nullptr && root->right == nullptr) return root->val;
    bool left = fxn(root->left);
    bool right = fxn(root->right);
    if(root->val == 2) return right || left;
    return right && left;


}
    bool evaluateTree(TreeNode* root) {
        return fxn(root);
    }
};