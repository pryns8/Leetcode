class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int left = 0;
        int right = arr.size() - 1;

        while (right - left + 1 > k) {
            int distLeft = arr[left] - x;
            if (distLeft < 0) distLeft = -distLeft;
            int distRight = arr[right] - x;
            if (distRight < 0) distRight = -distRight;

            if (distLeft > distRight) {
                left++;
            } else {
                right--;
            }
        }

        vector<int> result;
        for (int i = left; i <= right; i++) {
            result.push_back(arr[i]);
        }

        return result;
    }
};