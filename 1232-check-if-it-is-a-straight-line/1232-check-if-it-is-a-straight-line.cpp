class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        long long dx0 = coordinates[1][0] - coordinates[0][0];
        long long dy0 = coordinates[1][1] - coordinates[0][1];

        for (int i = 2; i < coordinates.size(); i++) {
            long long dx = coordinates[i][0] - coordinates[0][0];
            long long dy = coordinates[i][1] - coordinates[0][1];
            if (dy0 * dx != dy * dx0) {
                return false;
            }
        }
        return true;
    }
};