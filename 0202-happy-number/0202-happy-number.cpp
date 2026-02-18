class Solution {
public:
    int square(int n){
        int count1=0;
        while(n>0){
            count1+=pow(n%10,2);
            n/=10;
        }
        return count1;
    }
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        do{
            slow=square(slow);
            fast=square(square(fast));
        }while(slow!=fast);
        
        return slow==1;
    }
};