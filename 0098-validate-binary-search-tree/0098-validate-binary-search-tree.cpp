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
// void inorder(TreeNode* root, vector<int>&ans){
//     if (root==NULL) return;
//     inorder(root->left, ans);
//     ans.push_back(root->val);
//     inorder(root->right, ans);
    
// }
bool solve(TreeNode* root,TreeNode* &prev){
    if(root==NULL) return true;
    if(!solve(root->left,prev)) return false;
    if(prev!=NULL&&root->val<=prev->val) return false;
    prev= root;
     return solve(root->right, prev);
}
    bool isValidBST(TreeNode* root) {
        if(root==NULL) return true;
    //     vector<int>ans;
    //     inorder(root, ans);
    //    for(int i =1; i<ans.size(); i++){
    //     if(ans[i]<=ans[i-1]) return false;
    //    }
    //     return true;
       
      TreeNode* prev=NULL;
      return solve(root,prev);


    }
};