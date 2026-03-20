class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int number = 0;
        int n = nums.size();

        for (int i = 0; i < 32; i++) {
            int count = 0;

            for (int j = 0; j < n; j++) {
                if (nums[j] & (1<< i)) {
                    count++;
                }
            }

            if (count > n / 2) {
                number |= (1<< i);
            }
        }

        return number;
    }
};