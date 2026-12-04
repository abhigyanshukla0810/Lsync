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
TreeNode* merge(TreeNode* root1, TreeNode* root2)
{
    int x;
    TreeNode* root = nullptr;
    if(root1 == nullptr && root2 == nullptr) return nullptr;
    else if(root1 == nullptr)
    {
        x = root2->val;
        root = new TreeNode(x);
        root->left = merge(nullptr,root2->left);
        root->right = merge(nullptr,root2->right);
    }
    else if(root2 == nullptr)
    {
        x = root1->val;
        root = new TreeNode(x);
        root->left = merge(root1->left,NULL);
        root->right = merge(root1->right,NULL);
    }
    else
    {
        x = root1->val + root2->val;
        root = new TreeNode(x);
        root->left = merge(root1->left,root2->left);
        root->right = merge(root1->right,root2->right);
    }
    return root;
}
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        return merge(root1,root2);

    }
};