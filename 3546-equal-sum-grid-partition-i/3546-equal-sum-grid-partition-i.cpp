class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
       int n=grid.size(),m=grid[0].size();
        vector<long long>rows(m,0);
        vector<long long>cols(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                rows[j]+=grid[i][j];
                cols[i]+=grid[i][j];
            }
        }
        long long total=0;
        for(int i=0;i<n;i++)total+=cols[i];
        long long left=0;
        for(int i=0;i<n;i++){
             left+=cols[i];
             if(left==total-left)return true;
        }
        total=0,left=0;
        for(int i=0;i<m;i++)total+=rows[i];
     
        for(int i=0;i<m;i++){
             left+=rows[i];
             if(left==total-left)return true;
        }
        return false;
    }
};