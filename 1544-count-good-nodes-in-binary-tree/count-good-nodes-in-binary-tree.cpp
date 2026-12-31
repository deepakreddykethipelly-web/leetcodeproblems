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
int count1(TreeNode* root,int max)
{
    if(!root) return 0;
    int good=0;
    if(root->val>=max)
    {
        good=1;
        max=root->val;
    }
    return good+count1(root->left,max)+count1(root->right,max);
}
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        return count1(root,root->val);
    }
};