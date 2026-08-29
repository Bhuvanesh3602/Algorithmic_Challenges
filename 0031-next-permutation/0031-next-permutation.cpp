class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int breakidx = -1;
        for(int i = n - 2;i>=0; i--) {
            if(nums[i] < nums[i + 1]) {
                breakidx = i;
                break;
            }
        }
        if(breakidx != -1) {
            for(int i = n-1;i>breakidx;i--) {
                if(nums[i] > nums[breakidx]) {
                    swap(nums[i], nums[breakidx]);
                    break;
                }
            }
        }
        reverse(nums.begin() + breakidx + 1, nums.end());
    }
};