class Solution {
public:
    int longestSubstring(string s, int k) {
        int ans=0,n=s.length();
        for(int i=1;i<=26;i++){
            unordered_map<char,int>mp;
            int left=0,right=0,dist=0,atlk=0;
            while(right<n){
                if(mp[s[right]]==0){
                    dist++;
                }
                mp[s[right]]++;
                if(mp[s[right]]==k){
                    atlk++;
                }
                while(dist>i){
                    char remove=s[left];
                    if(mp[remove]==1){
                        dist--;
                    }
                    if(mp[remove]==k){
                        atlk--;
                    }
                mp[remove]--;
                    left++;
                }
                if(dist==i && atlk==i){
                    ans=max(ans,right-left+1);
                }
                right++;
            }
        }

        return ans;
    }
};