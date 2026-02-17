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
    void inverttree(TreeNode*root){
        if(!root)return ;
        TreeNode*node=NULL;
        if(root->left && root->right){
            swap(root->left,root->right);
        }else if(!root->left && root->right){
            root->left=node;
            swap(root->left,root->right);
        }else{
            root->right=node;
            swap(root->left,root->right);
        }
        inverttree(root->left);
        inverttree(root->right);
    }
    TreeNode* invertTree(TreeNode* root) {
        inverttree(root);
        return root;
        
    }
};