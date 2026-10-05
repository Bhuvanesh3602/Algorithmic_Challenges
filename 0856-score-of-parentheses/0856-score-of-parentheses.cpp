class Solution {
public:
    int scoreOfParentheses(string s) {
       int add=0,n=s.length();
       stack<int>st;
       vector<int>ans(n,0);
       for(int i=0;i<n;i++){
         if(s[i]=='(')st.push(i);
         else {
            if(st.top()+1==i){
                ans[i]+=1;
                st.pop();
            }else{
                int win=0;
                for(int j=st.top();j<=i;j++){
                    win+=ans[j]*2;
                    ans[j]=0;
                }
                st.pop();
                ans[i]=win;
            }
         }
        
       }
        int fina=0;
         for(int i:ans)fina+=i;
         return fina;
    }
};