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
// vector <int> v;
// void pre(TreeNode* root)
// {
//     if(root == nullptr) return;
//     v.emplace_back(root->val);
//     pre(root->left);
//     pre(root->right);
// }
TreeNode* flatbt(TreeNode* root)
{
    if(root == nullptr) return nullptr;
    TreeNode* head = flatbt(root->left);
    root->left = nullptr;
    root->right = flatbt(root->right);
    TreeNode* tail = head;
    if(head)
    {
        while(tail->right != nullptr) tail = tail->right;
        tail->right = root->right;
        root->right = head;
        return root;
    }
    return root;
}
    void flatten(TreeNode* root) {
        // pre(root);
        // if(root == nullptr) return;
        // TreeNode* r1 = root;
        // for(int i = 1; i<v.size();i++)
        // {
        //     if(r1->right == nullptr) 
        //     {
        //         r1->right = new TreeNode(v[i]);
        //     }
        //     else
        //     {
        //         r1->right->val = v[i];
        //     }
        //     r1->left = nullptr;
        //     r1 = r1->right;
            
        // }
        root = flatbt(root);

    }
};