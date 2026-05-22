class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<int>st;
        int n=s.length();
        vector<bool>index(n,false);
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                st.push(i);
            }else if(st.size()>1){
                index[i]=true;
                index[st.top()]=true;
                st.pop();
            }else st.pop();
        }//sfgbrt
        string ans="";
        for(int i=0;i<n;i++)if(index[i])ans+=s[i];
        return ans;
    }
};