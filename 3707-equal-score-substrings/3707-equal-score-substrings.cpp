class Solution {
public:
    bool scoreBalance(string s) {
        int total_sum = 0;
        for (char c : s) {
            total_sum += (c - 'a' + 1);
        }

        int left_sum = 0;
        for (int i = 0; i < (int)s.size() - 1; i++) {
            left_sum += (s[i] - 'a' + 1);
            int right_sum = total_sum - left_sum;
            
            if (left_sum == right_sum) {
                return true;
            }
        }

        return false;
    }
};
