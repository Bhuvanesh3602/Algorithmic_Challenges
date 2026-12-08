class Solution {
public:
    vector<vector<string>>ans;
    vector<string>curr;
    bool partition(string s,int idx,int last){
        int i=idx;
        while(i<last){
            if(s[i]!=s[last])return false;
            i++,last--;
        }
        return true;;
    }
    void solve(string s,int idx){
        if(idx==s.length()){
            ans.push_back(curr);
            return ;
        }
        for(int i=idx;i<s.length();i++){
            if(partition(s,idx,i)){
                string know=s.substr(idx,i-idx+1);
                curr.push_back(know);
                solve(s,i+1);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        solve(s,0);
        return ans;
    }
};