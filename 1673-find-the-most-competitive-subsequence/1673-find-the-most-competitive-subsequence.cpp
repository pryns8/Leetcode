class Solution {
public:
    vector<int> mostCompetitive(vector<int>& nums, int k) {
        vector<int> stack;
        stack.reserve(k);
        int n = static_cast<int>(nums.size());

        for (int i = 0; i < n; ++i) {
            int remaining = n - i;
            while (!stack.empty() && stack.back() > nums[i] &&
                   static_cast<int>(stack.size()) + remaining > k) {
                stack.pop_back();
            }

            if (static_cast<int>(stack.size()) < k) {
                stack.push_back(nums[i]);
            }
        }

        return stack;
    }
};