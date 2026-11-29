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
bool Mir(TreeNode* l, TreeNode* r)
{
    if(l == nullptr && r == nullptr) return true;
    if(l == nullptr && r != nullptr) return false;
    if(r == nullptr) return false;

    if(l->val == r->val)
    {
        return Mir(l->left,r->right) && Mir(l->right, r->left);
    }
    return false;

}
    bool isSymmetric(TreeNode* root) {
        return Mir(root->left,root->right);
    }
};