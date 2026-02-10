class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int l = 0; l < n; ++l) {
            unordered_map<int,int> evenFreq, oddFreq;
            int evenDistinct = 0, oddDistinct = 0;

            for (int r = l; r < n; r++) {
                int x = nums[r];
                if (x % 2 == 0) {
                    if (++evenFreq[x] == 1) evenDistinct++;
                } else {
                    if (++oddFreq[x] == 1) oddDistinct++;
                }

                if (evenDistinct == oddDistinct) {
                    ans = max(ans, r - l + 1);
                }
            }
        }
        return ans;
    }
    
};