class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        for(int colnum=0;colnum<m;colnum++){
            int row=0;
            int col=colnum;
            vector<int>nums;
            while(row<n && col<m){
                  nums.push_back(mat[row++][col++]);
            }
            row=0,col=colnum;
            sort(nums.begin(),nums.end());
            int i=0;
            while(row<n && col<m){
                mat[row++][col++]=nums[i++];
            }
        }
        for(int rownum=1;rownum<n;rownum++){
            int row=rownum;
            int col=0;
            vector<int>nums;
            while(row<n && col<m){
                  nums.push_back(mat[row++][col++]);
            }
            row=rownum;
            col=0;
            sort(nums.begin(),nums.end());
            int i=0;
            while(row<n && col<m){
                mat[row++][col++]=nums[i++];
            }
        }
        return mat;
    }
};