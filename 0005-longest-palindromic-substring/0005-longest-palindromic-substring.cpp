class Solution {
public:
    string longestPalindrome(string s) {
        string result = "";

        for (int i = 0; i < s.length(); i++) {

            int left = i, right = i;
            while (left >= 0 && right < s.length() && s[left] == s[right]) {
                left--;
                right++;
            }
            string temp = s.substr(left + 1, right - left - 1);
            if (temp.length() > result.length())
                result = temp;

            left = i - 1;
            right = i;
            while (left >= 0 && right < s.length() && s[left] == s[right]) {
                left--;
                right++;
            }
            temp = s.substr(left + 1, right - left - 1);
            if (temp.length() > result.length())
                result = temp;
        }

        return result;
    }
};
