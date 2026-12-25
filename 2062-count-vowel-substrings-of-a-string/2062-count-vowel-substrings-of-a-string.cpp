class Solution {
public:
    int countVowelSubstrings(string word) {
        int n = word.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            bool hasA = false, hasE = false, hasI = false, hasO = false, hasU = false;

            for (int j = i; j < n; j++) {
                char c = word[j];
                if (c == 'a') {
                    hasA = true;
                } else if (c == 'e') {
                    hasE = true;
                } else if (c == 'i') {
                    hasI = true;
                } else if (c == 'o') {
                    hasO = true;
                } else if (c == 'u') {
                    hasU = true;
                } else {
                    break;
                }

                if (hasA && hasE && hasI && hasO && hasU) {
                    count++;
                }
            }
        }

        return count;
    }
};