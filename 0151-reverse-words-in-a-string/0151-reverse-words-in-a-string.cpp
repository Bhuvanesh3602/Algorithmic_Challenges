class Solution {
public:
    string reverseWords(string s) {
        stack<string>st;
        string curr="";
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]==' '){
                if(!curr.empty()){
                    st.push(curr);
                }
                curr="";
            }else curr+=s[i];
        }
        if(!curr.empty())st.push(curr);
        string ans="";
        while(!st.empty()){
            ans+=st.top()+' ';
            st.pop();
        }
        ans.pop_back();
        return ans;
    }
};