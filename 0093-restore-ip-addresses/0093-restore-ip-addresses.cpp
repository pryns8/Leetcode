class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> res;
        if (s.size() > 12) return res;

        auto backtrack = [&](auto& self, int i, int dots, string curIP) -> void {
            if (dots == 4 && i == (int)s.size()) {
                curIP.pop_back();
                res.push_back(curIP);
                return;
            }
            if (dots >= 4) return;

            for (int len = 1; len <= 3 && i + len <= (int)s.size(); ++len) {
                string part = s.substr(i, len);
                if (part.size() > 1 && part[0] == '0') break;
                if (stoi(part) > 255) break;

                self(self, i + len, dots + 1, curIP + part + ".");
            }
        };

        backtrack(backtrack, 0, 0, "");
        return res;
    }
};