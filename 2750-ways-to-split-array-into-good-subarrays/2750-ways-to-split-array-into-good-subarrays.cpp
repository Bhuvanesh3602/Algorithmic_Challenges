class Solution {
public:
    int numberOfGoodSubarraySplits(vector<int>& nums) {
        int last=-1,mod=1000000000+7;
        long long n=nums.size(),ans=1;
        for(int i=0;i<n;i++){
            if(last!=-1 && nums[i]==1){
                int curr=i-last;
                ans*=curr;
                ans=ans%mod;
            }
            if(nums[i]==1)last=i;
        }
        return last!=-1?ans:0;
    }
};