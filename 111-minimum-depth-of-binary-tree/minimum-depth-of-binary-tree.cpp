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
int fxn(TreeNode* root)
{
    if(!root) return 0;
    else if(root->right == nullptr && root->left == nullptr) return 1;
    TreeNode* lt = root->left;
    TreeNode* rt = root->right;
    if(lt && rt) return 1 + min(fxn(rt), fxn(lt));
    else if(!lt) return 1 + fxn(rt);
    return 1 + fxn(lt);

}
    int minDepth(TreeNode* root) {

        return fxn(root);
        
    }
};