class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int totalSum = 0;

        for (int x : nums) {
            int countDiv = 0;
            int sumDiv = 0;

            for (int d = 1; d * d <= x; ++d) {
                if (x % d == 0) {
                    int other = x / d;
                    if (d == other) {
                        countDiv += 1;
                        sumDiv += d;
                    } else {
                        countDiv += 2;
                        sumDiv += d + other;
                    }
                    if (countDiv > 4) break;
                }
            }

            if (countDiv == 4) {
                totalSum += sumDiv;
            }
        }

        return totalSum;
    }
};