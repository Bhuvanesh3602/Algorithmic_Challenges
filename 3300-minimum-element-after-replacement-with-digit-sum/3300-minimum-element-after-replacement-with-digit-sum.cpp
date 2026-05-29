class Solution {
public:
    int minElement(vector<int>& nums) {
        int ans=INT_MAX;
        for(int num:nums){
            int a=0;
            while(num>0){
                a+=num%10;
                num/=10;
            }
            ans=min(ans,a);
        }
        return ans;
    }
};