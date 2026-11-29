#include <string>
#include <vector>

class Solution {
public:
    int countSeniors(std::vector<std::string>& details) {
        int count = 0;
        for (size_t i = 0; i < details.size(); i++) {
            if (
                // 61 and on
                (details[i][11] == '6' && details[i][12] > '0') ||
                // 70 and on
                (details[i][11] > '6' && details[i][12] >= '0')
                ) {
                count++;
            }
        }
        return count;
    }
};
