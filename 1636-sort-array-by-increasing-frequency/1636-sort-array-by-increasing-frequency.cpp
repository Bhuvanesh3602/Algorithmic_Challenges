class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        vector<int> dp(201, 0);
        for (int x : nums) dp[x + 100]++;

        sort(nums.begin(), nums.end(), [&](int a, int b) {
            if (dp[a + 100] == dp[b + 100])
                return a > b;           
            return dp[a + 100] < dp[b + 100]; 
        });

        return nums;
    }
};
