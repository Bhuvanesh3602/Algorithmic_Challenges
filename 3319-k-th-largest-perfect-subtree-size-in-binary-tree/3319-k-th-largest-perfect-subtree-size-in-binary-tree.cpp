class Solution {
public:
    vector<int> dp;

    int nodeCount(int h) {
        int count=0; 
        for(int i=0;i<h;i++){
             count=count*2 +1;
              }
         return count;
    }

    int isPerfect(TreeNode* root) {
        if (!root) return 0;

        int lh = isPerfect(root->left);
        if (lh == -1) return -1;

        int rh = isPerfect(root->right);
        if (rh == -1) return -1;

        if (lh != rh) return -1;

        return lh + 1;
    }

    void traverse(TreeNode* root) {
        if (!root) return;

        int h = isPerfect(root);
        if (h != -1) dp.push_back(nodeCount(h));

        traverse(root->left);
        traverse(root->right);
    }

    int kthLargestPerfectSubtree(TreeNode* root, int k) {
        dp.clear();
        traverse(root);

        sort(dp.rbegin(), dp.rend());

        if (k > dp.size()) return -1;
        return dp[k - 1];
    }
};
