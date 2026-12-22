class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if(n==1){
            return 0;
        }
        int max = INT_MIN;
        int i = 0;
        int idx = 0;
        while(i<n){
            if(nums[i]>max ){
                max = nums[i];
                idx = i;
                i++;
            }else{
                i++;
                continue;
            }
        }
        return idx;
    }
};