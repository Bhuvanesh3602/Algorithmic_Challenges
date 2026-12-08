class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        int pair=0,count=0;
        for(auto it:mp){
            pair+=it.second/2;
            count+=(it.second%2!=0)?1:0;
        }
        return {pair,count};
    }
};