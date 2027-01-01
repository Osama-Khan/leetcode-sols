#include <string>

class Solution {
public:
    bool checkRecord(std::string s) {
        int absents = 0;
        int leaveStreak = 0;
        for (char c : s) {
            if (c == 'A') absents++;
            if (absents >= 2) return false;

            if (c == 'L') {
                if (++leaveStreak >= 3) return false;
            }
            else leaveStreak = 0;
        }

        return true;
    }
};
