class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int n = static_cast<int>(garbage.size());
        vector<long long> pref(n, 0);
        for (int i = 1; i < n; ++i) {
            pref[i] = pref[i - 1] + travel[i - 1];
        }

        long long pickup_time = 0;
        int last_m = 0, last_p = 0, last_g = 0;

        for (int i = 0; i < n; ++i) {
            pickup_time += static_cast<long long>(garbage[i].size());
            for (char c : garbage[i]) {
                if (c == 'M') last_m = i;
                else if (c == 'P') last_p = i;
                else if (c == 'G') last_g = i;
            }
        }

        long long travel_time = pref[last_m] + pref[last_p] + pref[last_g];
        return static_cast<int>(pickup_time + travel_time);
    }
};