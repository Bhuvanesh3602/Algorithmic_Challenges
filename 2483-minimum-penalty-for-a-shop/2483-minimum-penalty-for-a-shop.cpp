class Solution {
public:
    int bestClosingTime(string customers) {
        int pena=0,n=customers.size();
        for(int i=0;i<n;i++){
            pena+=customers[i]=='Y'?1:0;
        }
        int position=0,mini=pena;
        for(int i=0;i<n;i++){
            if(customers[i]=='N')pena++;
            else pena--;
            cout<<pena<<" ";
            if(mini>pena){
                mini=pena;
                position=i+1;
            }
        }
        return position;
    }
};