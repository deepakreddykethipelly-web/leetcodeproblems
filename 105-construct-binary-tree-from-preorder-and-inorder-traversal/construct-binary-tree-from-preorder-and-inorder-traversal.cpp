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
TreeNode* build(vector<int>& preorder,unordered_map<int,int>& inMap,int& predex,int left,int right){
    if(left>right)return nullptr;
    int rootval=preorder[predex];
    predex++;
    TreeNode* root=new TreeNode(rootval);
    int mid=inMap[rootval];
    root->left=build(preorder,inMap,predex,left,mid-1);
    root->right=build(preorder,inMap,predex,mid+1,right);
    return root;

}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> inMap;
        for(int i=0;i<static_cast<int>(inorder.size());i++)
        {
            inMap[inorder[i]]=i;
        }
        int predex=0;
        return build(preorder,inMap,predex,0,static_cast<int>(inorder.size())-1);
    }
};