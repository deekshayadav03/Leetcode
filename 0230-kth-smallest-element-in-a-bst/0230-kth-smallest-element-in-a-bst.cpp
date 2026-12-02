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
int inorder(TreeNode* root, int &i, int k){
    if(root==NULL) return -1;
    int lft=inorder(root->left,i,k);
    if(lft!=-1) return lft;
    i++;
    if(i==k) return root->val;
    int rgt=inorder(root->right,i,k);
    if(rgt!=-1) return rgt;
     return -1;
}
    int kthSmallest(TreeNode* root, int k) {
        int i=0;
       return inorder(root,i,k);
    }
};