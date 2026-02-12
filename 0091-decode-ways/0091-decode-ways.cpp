class Solution {
public:
    int numDecodings(string s) {
        int n=s.length();
        vector<int>dp(n+1,0);
        dp[0]=1;
        dp[1]=(s[0]=='0')?0:1;
        for(int i=2;i<=n;i++){
            int ones=s[i-1]-'0';
            int twos=(s[i-2]-'0')*10+ones;
            if(ones>=1){
                dp[i]+=dp[i-1];
            }
            if(twos>=10 && twos<=26){
                dp[i]+=dp[i-2];
            }
        }
        return dp[n];
    }
};