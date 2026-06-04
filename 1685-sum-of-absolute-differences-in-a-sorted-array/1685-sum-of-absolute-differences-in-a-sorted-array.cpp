class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n=nums.size();
        vector<int>pref(n),suff(n);
        pref[0]=nums[0],suff[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1]+nums[i];
            suff[n-i-1]=suff[n-i]+nums[n-i-1];
        }
        vector<int>ans(n);
        for(int i=0;i<n;i++){
           int pre=(i>0)?pref[i-1]:0;
           int suf=(i<n-1)?suff[i+1]:0;
           int sum=abs(abs(0-i)*nums[i]-pre) +abs(abs(n-1-i)*nums[i]-suf);
           ans[i]=sum;
        }
        return ans;
    }
};