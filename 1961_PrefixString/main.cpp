#include <string>
#include <vector>

class Solution {
public:
    bool isPrefixString(std::string s, std::vector<std::string>& words) {
        // Index for tracking `s`
        std::size_t si = 0;

        for (const std::string& word : words) {
            for (char c : word) {
                // si reaching the end before full word match
                // indicates partial word, which should be false.
                if (si == s.size() || s[si++] != c)
                    return false;
            }
            // If si reaches the end at word end, s is prefix string
            // so we should return true.
            if (si == s.size()) return true;
        }

        // Words ended, si didn't. So false.
        return false;
    }
};
