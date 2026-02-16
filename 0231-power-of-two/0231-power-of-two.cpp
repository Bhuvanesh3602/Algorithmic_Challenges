class Solution {
public:
    bool isPowerOfTwo(int n) {
        while(n>0){
            if(n%2==1 && n>1)return false;
            if(n%2==1 && n==1)return true;
            n/=2;

        }
        return false;
    }
};