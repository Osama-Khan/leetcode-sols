#include <string>

constexpr int NUMBER_CHAR_OFFSET = 48;

class Solution {
public:
    std::string replaceDigits(std::string s) {
        for (std::size_t i = 0; i < s.size(); i += 2) {
            s[i+1] = s[i] + (s[i+1] - NUMBER_CHAR_OFFSET);
        }

        return s;
    }
};
