class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {
        int n = (int)nums.size();
        long long negInf = -4000000000000000000LL;
        long long even = negInf;
        long long odd = negInf;

        if (nums[0] % 2 == 0) {
            even = nums[0];
        } else {
            odd = nums[0];
        }

        for (int i = 1; i < n; i++) {
            long long val = nums[i];
            if (nums[i] % 2 == 0) {
                long long fromSame = even + val;
                long long fromDiff = odd + val - x;
                long long best = fromSame > fromDiff ? fromSame : fromDiff;
                if (best > even) {
                    even = best;
                }
            } else {
                long long fromSame = odd + val;
                long long fromDiff = even + val - x;
                long long best = fromSame > fromDiff ? fromSame : fromDiff;
                if (best > odd) {
                    odd = best;
                }
            }
        }

        return even > odd ? even : odd;
    }
};