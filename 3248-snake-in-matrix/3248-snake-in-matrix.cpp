class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int pos = 0;
        for (int k = 0; k < (int)commands.size(); k++) {
            if (commands[k] == "RIGHT") {
                pos = pos + 1;
            } else if (commands[k] == "LEFT") {
                pos = pos - 1;
            } else if (commands[k] == "DOWN") {
                pos = pos + n;
            } else if (commands[k] == "UP") {
                pos = pos - n;
            }
        }
        return pos;
    }
};