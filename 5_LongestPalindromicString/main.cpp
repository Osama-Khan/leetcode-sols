#include <string>

class Solution {
public:
    std::string longestPalindrome(const std::string& s) {
        // Check lengths from longest to shortest, so the first palindrome found
        // is guaranteed to be the longest and we can return it immediately.
        for (std::size_t checkLen = s.size(); checkLen > 1; checkLen--) {
            for (std::size_t l = 0; l <= s.size() - checkLen; l++) {
                int r = l + checkLen - 1;

                bool failed = false;

                // Iterate from l to r, while shrinking both left and right
                // pointers until a palindrome check fails.
                for (int i = l; i <= r; i++, r--) {
                    if (s[i] != s[r]) {
                        failed = true;
                        break;
                    }
                }

                if (failed) continue;

                return s.substr(l, checkLen);
            }
        }

        // Default case, in case of no palindrome of size > 1, any char can be
        // considered the longest palindrome. We choose the first.
        return s.substr(0, 1);
    }
};
