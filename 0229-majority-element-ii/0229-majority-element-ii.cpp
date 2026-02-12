class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int count=nums.size();
        unordered_map<int,int>map;
        for(int i:nums){
            map[i]++;
        }
        // if(count<=1)return {};
        vector<int>dp;
        for(auto it:map){
            if(it.second>count/3)dp.push_back(it.first);
        }
        return dp;
    }
};