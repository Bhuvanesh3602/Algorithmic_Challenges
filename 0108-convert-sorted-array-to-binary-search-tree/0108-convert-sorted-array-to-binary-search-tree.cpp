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
    TreeNode* createArray(vector<int>&nums,int left,int right){
        if(left>right)return NULL;
        int mid=left+(right-left)/2;
        TreeNode*node=new TreeNode(nums[mid]);
        node->left=createArray(nums,left,mid-1);
        node->right=createArray(nums,mid+1,right);
        
        return node;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n=nums.size()-1;
        TreeNode*node=createArray(nums,0,n);
        return node;
    }
};