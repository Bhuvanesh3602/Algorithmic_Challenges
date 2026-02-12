class Solution {
public:
    int longestBalanced(string s) {
      int n=s.length();
      int result=0;
      for(int i=0;i<n;i++){
        vector<int>fre(26,0);
        int maxfre=0,distcount=0;
        for(int j=i;j<n;j++){
            if(fre[s[j]-'a']==0)distcount++;
            fre[s[j]-'a']++;
            maxfre=max(maxfre,fre[s[j]-'a']);
            int n=j-i+1;
            if(n==maxfre*distcount){
                result=max(result,n);
            }
        }
      }
      return result;
    }
};