class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost) {
        int n = nums.size();
        int left = nums[0];
        int right = nums[0];

        for (int i = 1; i < n; i++) {
            if (nums[i] < left) left = nums[i];
            if (nums[i] > right) right = nums[i];
        }

        long long ans = 0;

        while (left < right) {
            int mid = left + (right - left) / 2;

            long long cost1 = 0;
            long long cost2 = 0;

            for (int i = 0; i < n; i++) {
                long long diff1 = nums[i] - mid;
                if (diff1 < 0) diff1 = -diff1;
                cost1 += diff1 * cost[i];

                long long diff2 = nums[i] - (mid + 1);
                if (diff2 < 0) diff2 = -diff2;
                cost2 += diff2 * cost[i];
            }

            if (cost1 < cost2) {
                right = mid;
                ans = cost1;
            } else {
                left = mid + 1;
                ans = cost2;
            }
        }

         return ans;
    }
};