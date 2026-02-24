class Solution {
public:
    int maxRepeating(string sequence, string word) {
        int n = sequence.size();
        int m = word.size();
        
        vector<int> dp(n, 0);
        int ans = 0;
        for(int i = m - 1; i < n; i++) {
            bool match = true;
            
            for(int j = 0; j < m; j++) {
                if(sequence[i - m + 1 + j] != word[j]) {
                    match = false;
                    break;
                }
            }
            
            if(match) {
                dp[i] = 1;
                if(i >= m)
                    dp[i] += dp[i - m];
                
                ans = max(ans, dp[i]);
            }
        }
        
        return ans;
    }
};