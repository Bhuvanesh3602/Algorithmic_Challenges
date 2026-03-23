class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int>wins;
        for(char c:s)wins[c]++;
        for(int i=0;i<t.length();i++){
            if(wins[t[i]]==0){
                return t[i];
            }
            wins[t[i]]--;
        }
        return '.';
    }
};