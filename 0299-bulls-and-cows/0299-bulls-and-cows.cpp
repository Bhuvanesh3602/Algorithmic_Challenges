class Solution {
public:
    string getHint(string secret, string guess) {
        unordered_map<char ,int>mp;
        for(char c:secret){
            mp[c]++;
        }
        int n=guess.size();
        int A=0,B=0;
        stack<char>st;
        for(int i=0;i<n;i++){
            if(secret[i]==guess[i]){
                mp[guess[i]]--;
                A++;
            }else if(mp[guess[i]])st.push(guess[i]);
        }
        while(!st.empty()){
            if(mp[st.top()]>0)B++;
            mp[st.top()]--;
            st.pop();
        }
        string nums="A";
        string nu=to_string(A);
        nums=nu+nums;
        nu=to_string(B);
        nums+=nu+'B';
        return nums;
    }
};