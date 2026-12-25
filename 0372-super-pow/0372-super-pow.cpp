class Solution {
    static constexpr int MOD = 1337;

    int binPow(long long base, int exp) {
        long long res = 1;
        base %= MOD;
        while (exp > 0) {
            if (exp & 1) {
                res = (res * base) % MOD;
            }
            base = (base * base) % MOD;
            exp >>= 1;
        }
        return static_cast<int>(res);
    }

public:
    int superPow(int a, vector<int>& b) {
        long long ans = 1;
        for (int digit : b) {
            ans = (1LL * binPow(ans, 10) * binPow(a, digit)) % MOD;
        }
        return static_cast<int>(ans);
    }
};