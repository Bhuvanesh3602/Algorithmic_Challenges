class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        for(int i=strs[0].length();i>0;i--){
            if(strs[0].substr(0,i)==strs.back().substr(0,i))return strs[0].substr(0,i);
        }
        return "";
    }
};