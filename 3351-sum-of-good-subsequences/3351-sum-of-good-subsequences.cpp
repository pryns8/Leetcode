#include <vector>
using namespace std;

class Solution {
public:
    int sumOfGoodSubsequences(vector<int>& nums) {
        const long long MOD = 1e9 + 7;
        int maxVal = 0;
        for (int x : nums) {
            if (x > maxVal) maxVal = x;
        }

        vector<long long> count(maxVal + 2, 0);
        vector<long long> totalSum(maxVal + 2, 0);
        long long ans = 0;

        for (int x : nums) {
            long long prevCount = 0;
            long long prevSum = 0;

            if (x - 1 >= 0) {
                prevCount = (prevCount + count[x - 1]) % MOD;
                prevSum = (prevSum + totalSum[x - 1]) % MOD;
            }
            prevCount = (prevCount + count[x + 1]) % MOD;
            prevSum = (prevSum + totalSum[x + 1]) % MOD;

            long long newCount = (1 + prevCount) % MOD;
            long long newSum = (prevSum + newCount * x) % MOD;

            count[x] = (count[x] + newCount) % MOD;
            totalSum[x] = (totalSum[x] + newSum) % MOD;
            ans = (ans + newSum) % MOD;
        }

        return static_cast<int>(ans);
    }
};