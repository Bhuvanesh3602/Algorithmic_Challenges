class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1||numRows>=s.length())return s;
        int idx=0,d=1;
        vector<vector<char>>wins(numRows);
        for(char c:s){
            wins[idx].push_back(c);
            if(idx==0){
                d=1;
            }else if(idx==numRows-1){
                d=-1;
            }
            idx+=d;
        }
        string result="";
        for(auto it:wins){
            for(char c:it)result+=c;
            }
      
       return result;
    }
};