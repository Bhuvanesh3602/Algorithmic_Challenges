class Solution {
public:
    int percentageLetter(string s, char letter) {
        unordered_map<char,int>mp;
        for(char c:s)mp[c]++;
        int count=mp[letter];
        int n=s.length();
        return count*100/n;
    }
};