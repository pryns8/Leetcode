class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> path;
        solve(1, n, k, path, ans);
        return ans;
    }

private:
    void solve(int num, int n, int k, vector<int>& path, vector<vector<int>>& ans) {
        if (path.size() == k) {
            ans.push_back(path);
            return;
        }
        if (num > n) return;

        path.push_back(num);
        solve(num + 1, n, k, path, ans);
        path.pop_back();

        solve(num + 1, n, k, path, ans);
    }
};