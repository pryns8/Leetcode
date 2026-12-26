class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int sum = 0;
        for (int x : nums) {
            int max_digit = 0;
            int ones = 0;
            for (int cur = x; cur > 0; cur /= 10) {
                max_digit = max(max_digit, cur % 10);
                ones = ones * 10 + 1;
            }
            sum += max_digit * ones;
        }
        return sum;
    }
};
