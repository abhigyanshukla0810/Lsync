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
int pre(TreeNode* root)
{
    if(!root) return 0;
    int x = pre(root->left);
    int y = pre(root->right);
    return x + y + root->val;
}
int fxn(TreeNode* root, int &ans)
{
    if(root == nullptr) return 0;
    if(!root->left && !root->right) return 0;
    fxn(root->left,ans);
    fxn(root->right,ans);
    int x = pre(root->left);
    int y = pre(root->right);
    ans += abs(x-y);
    return ans;
}
    int findTilt(TreeNode* root) {
        int ans = 0;
        int x = fxn(root,ans);
        return x;
    }
};