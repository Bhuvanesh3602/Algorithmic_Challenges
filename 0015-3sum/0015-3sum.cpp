class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        if(nums.size()<3)return {};
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<n-2;i++){
            int left=i+1,right=n-1;
            if(i>0 && nums[i]==nums[i-1])continue;
            while(left<right){
                int mid=nums[left]+nums[i]+nums[right];
                if(mid==0){
                    ans.push_back({nums[i],nums[left],nums[right]});
                    left++;
                    right--;
                    while(left<right && nums[left]==nums[left-1])left++;
                    while(left<right && nums[right]==nums[right+1])right--;
                }else if(mid<0){
                    left++;
                }else{
                    right--;
                }
            }
        }
        return ans;
    }
};