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
bool fxn(TreeNode* root, int target)
{
    if(!root) return false;
    if(!root->left && !root->right && root->val == target)return true;
    bool left = fxn(root->left,target - root->val);
    bool right = fxn(root->right, target - root->val);
    if(left || right) return true;
    return false;

}
    bool hasPathSum(TreeNode* root, int targetSum) {
        return fxn(root,targetSum);
    }
};