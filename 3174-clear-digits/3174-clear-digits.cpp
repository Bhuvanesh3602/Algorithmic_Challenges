class Solution {
public:
    string clearDigits(string s) {
        string res;
        for(char c : s) {
            int a=c;
            if(a>=47 && a<=57) {
                if(!res.empty()) res.pop_back();
            } else {
                res.push_back(c);
            }
        }

        return res;
    }
};