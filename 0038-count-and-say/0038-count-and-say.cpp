class Solution {
public:
    string countAndSay(int n) {
        string current = "1";

        for (int step = 2; step <= n; ++step) {
            string next;
            next.reserve(current.size() * 2);

            int i = 0;
            int len = static_cast<int>(current.size());
            while (i < len) {
                char digit = current[i];
                int count = 1;
                while (i + count < len && current[i + count] == digit) {
                    ++count;
                }
                next += to_string(count);
                next.push_back(digit);
                i += count;
            }

            current = move(next);
        }

        return current;
    }
};