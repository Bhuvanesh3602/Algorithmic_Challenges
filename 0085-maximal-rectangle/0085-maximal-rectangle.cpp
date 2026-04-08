class Solution {
public:
    int maxrectange(vector<int>&arr){
        stack<int>st;
        int area=0,n=arr.size();
        for(int i=0;i<=n;i++){
            int currarr=(i==n)?0:arr[i];
            while(!st.empty() && arr[st.top()]>currarr){
                int heigh=arr[st.top()];
                st.pop();
                int weight;
                if(st.empty()){
                   weight=i;
                }else{
                   weight=i-st.top()-1;
                }
                 area=max(area,heigh*weight);
            }
            st.push(i);
        }
        return area;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        vector<vector<int>>mat(n,vector<int>(m,0));
        for(int i=0;i<m;i++)mat[0][i]=(matrix[0][i]=='1')?1:0;
        int maxarea=maxrectange(mat[0]);
        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]=='1')mat[i][j]=mat[i-1][j]+1;
            }
            maxarea=max(maxarea,maxrectange(mat[i]));
        }
        return maxarea;
    }
};