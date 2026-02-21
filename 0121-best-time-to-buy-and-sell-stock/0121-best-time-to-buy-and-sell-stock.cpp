class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mini=prices[0];
        vector<int>dp(n,0);
        for(int i=1;i<n;i++){
            dp[i]=max(dp[i-1],prices[i]-mini);
            mini=min(mini,prices[i]);
        }
        return dp[n-1];
    }
};