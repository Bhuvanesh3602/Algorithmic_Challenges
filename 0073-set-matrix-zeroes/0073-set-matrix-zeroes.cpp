class Solution {
public:
    void setzeros(vector<vector<int>>&matrix,int n,int m){
        int r=matrix.size(),c=matrix[0].size();
        for(int i=0;i<c;i++){
           matrix[n][i]=0;
        }
        for(int i=0;i<r;i++){
            matrix[i][m]=0;
        }
    }
    void setZeroes(vector<vector<int>>& matrix) {
        queue<pair<int,int>>pq;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++){
                if(matrix[i][j]==0){
                    pq.push({i,j});
                }
            }
        }
        while(!pq.empty()){
            auto[a,b]=pq.front();
            setzeros(matrix,a,b);
            pq.pop();
        }
    }
};