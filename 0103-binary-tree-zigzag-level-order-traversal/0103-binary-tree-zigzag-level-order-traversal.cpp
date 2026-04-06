class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if (!root) return result;  

        queue<TreeNode*> q1;
        q1.push(root);
        int l = 0;

        while (!q1.empty()) {
            int n = q1.size();
            vector<int> wins;  

            for (int i = 0; i < n; i++) {
                TreeNode* node = q1.front();
                q1.pop();
                wins.push_back(node->val);

                if (node->left) q1.push(node->left);
                if (node->right) q1.push(node->right);
            }

            if (l % 2 == 1) { 
                reverse(wins.begin(), wins.end());
            }

            result.push_back(wins);
            l++;
        }

        return result;
    }
};