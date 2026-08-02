class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int maxarea=0,n=heights.size();
        stack<int>st;
        for(int i=0;i<=n;i++){
            while(!st.empty() && (i==n || heights[st.top()]>heights[i])){
                int heigh=heights[st.top()];
                st.pop();
                int right=i;
                int left=(st.empty())?-1:st.top();
                int weidth=right-left-1;
                maxarea=max(maxarea,weidth*heigh);
            }
            st.push(i);
        }
        return maxarea;
    }
};