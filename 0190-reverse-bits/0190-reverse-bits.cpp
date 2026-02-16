class Solution {
public:
    int reverseBits(int n) {
    vector<int>dp(32,0);
    int i=31;
    while(n>0){
        dp[i--]=n%2;
        n/=2;
    }
    reverse(dp.begin(),dp.end());
    int sum=0;
    for(int i=31;i>=0;i--){
        sum+=(dp[i])?pow(2,abs(31-i)):0;
    }
    return sum; 
    }
};