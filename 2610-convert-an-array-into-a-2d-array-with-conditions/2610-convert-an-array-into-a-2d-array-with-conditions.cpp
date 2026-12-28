class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
       vector<vector<int>> res;
       unordered_map <int,int> mp;
       for(int i=0;i<nums.size();i++){
        if(mp[nums[i]]==res.size()){
            res.push_back({});
        }
        res[mp[nums[i]]].push_back(nums[i]);
        mp[nums[i]]++;

       }return res;
    }
};