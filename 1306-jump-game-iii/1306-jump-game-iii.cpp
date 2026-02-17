class Solution {
public:
    bool backtracking(vector<int>&arr,int index){
        int n=arr.size();
        if(index<0||index>=n||arr[index]==-1)return false;
        if(arr[index]==0)return true;
        int temp=arr[index];
        arr[index]=-1;
        return backtracking(arr,index+temp)||
               backtracking(arr,index-temp);
    }
    bool canReach(vector<int>& arr, int start) {
       return backtracking(arr,start);
    }
};