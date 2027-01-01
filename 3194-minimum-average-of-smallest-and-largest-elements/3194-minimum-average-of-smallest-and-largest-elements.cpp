class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        int n = (int)nums.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                if (nums[j] > nums[j + 1]) {
                    int temp = nums[j];
                    nums[j] = nums[j + 1];
                    nums[j + 1] = temp;
                }
            }
        }

        int minSum = nums[0] + nums[n - 1];
        int left = 1;
        int right = n - 2;
        while (left < right) {
            int sum = nums[left] + nums[right];
            if (sum < minSum) {
                minSum = sum;
            }
            left++;
            right--;
        }
        return minSum / 2.0;
    }
};