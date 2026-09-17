class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n=arr.size();
        vector<int>best(n,n+1);
        int sum=0,left=0,ans=n+1;

        for(int i=0;i<n;i++){
            sum+=arr[i];

            while(sum>target){
                sum-=arr[left];
                left++;
            }

            if(sum==target){
                int len=i-left+1;

                if(left>0 && best[left-1]<=n)
                    ans=min(ans,len+best[left-1]);

                best[i]=len;
            }

            if(i>0)
                best[i]=min(best[i],best[i-1]);
        }

        if(ans==n+1)
            return -1;

        return ans;
    }
};