class Solution {
public:
    vector<vector<string>> ans;
    vector<string> curr;
    vector<vector<bool>> dp;
    void solve(string &s, int idx) {
        if(idx == s.size()) {
            ans.push_back(curr);
            return;
        }
        for(int i = idx; i < s.size(); i++) {
            if(dp[idx][i]) {
                curr.push_back(s.substr(idx, i - idx + 1));
                solve(s, i + 1);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        int n = s.size();
        dp.assign(n, vector<bool>(n, false));
        for(int i = n - 1; i >= 0; i--) {
            for(int j = i; j < n; j++) {
                if(s[i] == s[j]) {
                    if(j - i <= 2 || dp[i + 1][j - 1]) {
                        dp[i][j] = true;
                    }
                }
            }
        }
        solve(s, 0);
        return ans;
    }
};
