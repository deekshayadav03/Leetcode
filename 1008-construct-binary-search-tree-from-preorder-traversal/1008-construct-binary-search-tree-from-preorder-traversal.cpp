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
 void solve(TreeNode* ans,int val){
   if(val>ans->val){
        if(ans->right==NULL){
             ans->right=new  TreeNode(val);
              return ;
         }
            return solve(ans->right,val);
   }
   else {
        if(ans->left==NULL){
             ans->left=new  TreeNode(val);;
             return ;
         }
             return solve(ans->left,val);
   }
}
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* ans=NULL;
        if(preorder.size()==0) return ans;
         ans=new  TreeNode(preorder[0]);
       for (int i=1;i<preorder.size();i++){
           solve(ans,preorder[i]);
       }
       return ans;
    }
};