class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int result=INT_MAX;
       int left=0,currsum=0;
       for(int i=0;i<nums.size();i++){
          currsum+=nums[i];
          if(currsum>=target)result=min(result,i-left+1);
          while(currsum>=target){
            if(currsum>=target)result=min(result,i-left+1);
            currsum-=nums[left];
            left++;
          }
       }
       return (result==INT_MAX)?0:result;
    }
};