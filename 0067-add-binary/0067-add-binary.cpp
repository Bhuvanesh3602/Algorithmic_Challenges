class Solution {
public:
    string addBinary(string a, string b) {
        int n = a.length(), m = b.length();
        int maxn = max(n, m);

        a = string(maxn - n, '0') + a;
        b = string(maxn - m, '0') + b;

        int carry = 0;
        string result = "";

        for (int i = maxn - 1; i >= 0; i--) {
            int sum = (a[i] - '0') + (b[i] - '0') + carry;
            result += char((sum % 2) + '0');
            carry = sum / 2;
        }

        if (carry)
            result += '1';

        reverse(result.begin(), result.end());
        return result;
    }
};
