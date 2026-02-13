class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>mp;
        for(int i=0;i<magazine.size();i++){
            mp[magazine[i]]++;
        }
        int n=ransomNote.size();
        for(int i=0;i<n;i++){
            if(mp[ransomNote[i]]==0)return false;
            mp[ransomNote[i]]--;
        }
        return true;
    }
};