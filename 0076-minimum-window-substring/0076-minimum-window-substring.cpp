class Solution {
public:
    string minWindow(string s, string t) {

        int n = s.length();
        vector<int> needfre(128, 0);

        for(char c : t)
            needfre[c]++;

        int left = 0;
        int need = t.length();

        int minlen = INT_MAX;
        int startindex = 0;

        for(int i = 0; i < n; i++) {

            if(needfre[s[i]] > 0)
                need--;

            needfre[s[i]]--;

            while(need == 0) {

                int windowlen = i - left + 1;

                if(windowlen < minlen) {
                    minlen = windowlen;
                    startindex = left;
                }

                needfre[s[left]]++;

                if(needfre[s[left]] > 0)
                    need++;

                left++;
            }
        }

        if(minlen == INT_MAX)
            return "";

        return s.substr(startindex, minlen);
    }
};