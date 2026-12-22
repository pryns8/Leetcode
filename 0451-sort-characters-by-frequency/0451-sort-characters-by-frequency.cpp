class Solution {
public:
    string frequencySort(string s) {
        int freq[128] = {0};
        for (int i = 0; i < (int)s.size(); i++) {
            freq[(unsigned char)s[i]]++;
        }

        string ans = "";
        while (true) {
            int maxFreq = 0;
            int ch = -1;
            for (int i = 0; i < 128; i++) {
                if (freq[i] > maxFreq) {
                    maxFreq = freq[i];
                    ch = i;
                }
            }
            if (maxFreq == 0) break;

            for (int i = 0; i < maxFreq; i++) {
                ans += (char)ch;
            }
            freq[ch] = 0;
        }
        return ans;
    }
};