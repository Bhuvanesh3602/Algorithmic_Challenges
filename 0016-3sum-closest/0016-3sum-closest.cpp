class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        long long ans=INT_MAX,n=nums.size(),diff=INT_MAX;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-2;i++){
            int left=i+1,right=n-1;
            while(left<right){
                int mid=nums[i]+nums[left]+nums[right];
                if(mid==target)return target;
                else if(mid<target){
                    left++;
                }else{
                    right--;
                }
                if(abs(target-mid)<abs(target-diff)){
                    diff=mid;
                }
            }
        }
        return diff;
    }  
};