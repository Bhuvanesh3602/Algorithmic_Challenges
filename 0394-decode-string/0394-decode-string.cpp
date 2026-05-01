class Solution {
public:
    string repeat(string curr, int n) {
        string ans = "";
        for (int i = 0; i < n; i++) ans += curr;
        return ans;
    }

    string decodeString(string s) {
        stack<string> st;
        stack<int> nums;

        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                int num = 0;

                while (i < n && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }

                nums.push(num);
                i--;
            }
            else if (s[i] == ']') {
                string curr = "";

                while (!st.empty() && st.top() != "[") {
                    curr = st.top() + curr;
                    st.pop();
                }

                st.pop();

                curr = repeat(curr, nums.top());
                nums.pop();

                st.push(curr);
            }
            else {
                string ll = "";
                ll += s[i];
                st.push(ll);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans = st.top() + ans;
            st.pop();
        }

        return ans;
    }
};