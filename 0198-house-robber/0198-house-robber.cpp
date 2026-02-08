class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        
        if(n==1)return nums[0];
        if(n==2)return max(nums[0],nums[1]);
        vector<int>report={nums[0],max(nums[0],nums[1])};
        for(int i=2;i<nums.size();i++){
            int win=max(report[i-1],report[i-2]+nums[i]);
            report.push_back(win);
        }
        return report.back();
    }
};
