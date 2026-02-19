class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0,require=0;
        int result=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0)require++;
            while(require>k){
                result=max(result,i-left);
                if(nums[left]==0)require--;
                left++;
            }
            result=max(result,i-left+1);
        }
        return result;
    }
};