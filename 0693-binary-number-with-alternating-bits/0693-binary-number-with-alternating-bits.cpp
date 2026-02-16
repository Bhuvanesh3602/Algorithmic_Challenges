class Solution {
public:
    bool hasAlternatingBits(int n) {
        vector<int>dp;
        while(n>0){
            dp.push_back(n%2);
            n/=2;
        }
        for(int i=1;i<dp.size();i++){
            if(dp[i]==dp[i-1])return false;
        }
        return true;
    }
};