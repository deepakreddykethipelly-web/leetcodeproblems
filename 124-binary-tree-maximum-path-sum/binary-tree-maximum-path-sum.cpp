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
int dfs(TreeNode* root,int& maxsum)
{
    if(!root) return 0;
    int left=max(0,dfs(root->left,maxsum));
    int right=max(0,dfs(root->right,maxsum));
    maxsum=max(maxsum,root->val+left+right);
    return root->val+max(left,right);
}
    int maxPathSum(TreeNode* root) {
        if(!root) return 0;
        int maxsum=INT_MIN;
        dfs(root,maxsum);
        return maxsum;
        
    }
};