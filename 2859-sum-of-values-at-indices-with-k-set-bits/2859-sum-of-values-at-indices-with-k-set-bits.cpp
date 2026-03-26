class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int sum=0,n=nums.size();
        vector<int>ans(n,0);
        for(int i=1;i<n;i++){
            ans[i]=(i%2==0)?ans[i/2]:ans[i-1]+1;
        }
        for(int i=0;i<n;i++){
            if(ans[i]==k)sum+=nums[i];
        }
        return sum;
    }
};