#include <string>

class Solution {
public:
    int firstMatchingIndex(std::string s) {
        std::size_t l = 0;
        while (true) {
            // The right inded to compare based on current index
            const std::size_t r = s.size() - l - 1;

            // Break with -1 if no match found
            if (r < l) return -1;

            // Return index if match found
            if (s[l] == s[r]) {
                return l;
            }

            l++;
        }
    }
};
