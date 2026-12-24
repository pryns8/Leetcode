class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) return false;

        vector<int> pref(n + 1, m + 1);
        pref[0] = 0;
        int j = 0;
        for (int i = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j == m) break;
            pref[i + 1] = j + 1;
            ++j;
        }
        if (pref[n] <= m) return true;

        vector<int> suff(n + 1, -1);
        suff[n] = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j < 0) break;
            suff[i] = j;
            --j;
        }

        for (int i = 0; i < n; ++i) {
            int left = pref[i];     
            int right = suff[i + 1] - 1; 
            if (left <= right) return true;
        }

        return false;
    }
};