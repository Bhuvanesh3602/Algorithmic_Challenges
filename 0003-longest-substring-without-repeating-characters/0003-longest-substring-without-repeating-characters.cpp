class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    vector<int>dp(128,0);


    int maxnum=0;
    int left=0,right=0;
    for(int i=0;i<s.length();i++){
        
        while(dp[s[i]]>0){
            dp[s[left]]--;
            left++;
        }
        
        maxnum=max(maxnum,i-left+1);
        dp[s[i]]+=1;
    }
    return maxnum;
        
    }
};