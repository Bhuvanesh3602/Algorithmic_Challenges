class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n==1)return true;
        while(n>0){
            if(n%3==0 && n==3)return true;
            if((n%3>0) && n>3)return false;
            n/=3;
        }
        return false;
    }
};