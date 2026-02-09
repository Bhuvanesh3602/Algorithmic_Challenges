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
    vector<int>nums;
    void inorder(TreeNode*root){
        if(!root)return ;
        inorder(root->left);
        nums.push_back(root->val);
        inorder(root->right);
    }
    TreeNode* balanced(int left,int right){
        if(left>right)return nullptr;
        int mid=(left+right)/2;
        TreeNode *root= new TreeNode(nums[mid]);
        root->left=balanced(left,mid-1);
        root->right=balanced(mid+1,right);
        return root;
    }
    TreeNode* balanceBST(TreeNode* root) {
        // nums.clear();
      
        inorder(root);
        int n=nums.size();
        return balanced(0,n-1);
        // return root;
    }
};