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
    if(root->left)
    {
        if(root->val != root->left->val) return false;
    }
    if(root->right)
    {
        if(root->val != root->right->val) return false;
    }
    bool l = fxn(root->left);
    bool r= fxn(root->right);
    return l && r;

}
// vector <int> v;
// void pre(TreeNode* root)
// {
//     if(root == nullptr) return;
//     v.emplace_back(root->val);
//     pre(root->left);
//     pre(root->right);
// }
    bool isUnivalTree(TreeNode* root) {
        // if(root == nullptr) return true;
        // pre(root);
        // for(int i = 0; i<v.size()-1;i++)
        // {
        //     if(v[i] != v[i+1]) return false;
        // }
        // return true;
        return fxn(root);
    }
};