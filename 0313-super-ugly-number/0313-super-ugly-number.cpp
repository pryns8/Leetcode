class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        int k = primes.size();
        long long ugly[100005];
        int idx[105];
        ugly[0] = 1;
        for (int j = 0; j < k; j++) {
            idx[j] = 0;
        }
        for (int i = 1; i < n; i++) {
            long long minVal = (long long)primes[0] * ugly[idx[0]];
            for (int j = 1; j < k; j++) {
                long long candidate = (long long)primes[j] * ugly[idx[j]];
                if (candidate < minVal) {
                    minVal = candidate;
                }
            }
            ugly[i] = minVal;
            for (int j = 0; j < k; j++) {
                if ((long long)primes[j] * ugly[idx[j]] == minVal) {
                    idx[j]++;
                }
            }
        }
        return (int)ugly[n - 1];
    }
};