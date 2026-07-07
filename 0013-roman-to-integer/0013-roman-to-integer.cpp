class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char,int>words={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};

        int remain=0,result=words[s[0]];
        for(int i=1;i<s.length();i++){
           if(words[s[i-1]]>=words[s[i]]){
            result+=words[s[i]];
           }else{
             int r=words[s[i]]-words[s[i-1]];
             result-=words[s[i-1]];
             result+=r;
           }
        }
        return result;
    }
};