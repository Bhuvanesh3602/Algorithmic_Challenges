class Solution {
public:
    int maxarea(vector<vector<int>>&grid,int k,int m){
        int g1=grid.size(),g2=grid[0].size();
        if(k<0 || k>=g1 || m<0 ||m>=g2 ||grid[k][m]==0)return 0;
        int sum=1;
        grid[k][m]=0;
        
        vector<vector<int>>nums={{1,0},{-1,0},{0,1},{0,-1}};
        for(int i=0;i<4;i++){
            int n1=nums[i][0]+k;
            int n2=nums[i][1]+m;
            sum+=maxarea(grid,n1,n2);
        }
        return sum;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        int maxarea1=0;
        int n=grid.size(),m=grid[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    maxarea1=max(maxarea1,maxarea(grid,i,j));
                }
            }
        }
        return maxarea1;
    }
};