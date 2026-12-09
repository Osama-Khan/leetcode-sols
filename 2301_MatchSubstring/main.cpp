#include <string>
#include <vector>

class Solution {
private:
    // A nested array indexed by chars, containing substitute presence.
    // For example, substitutes['a']['c'] is true if 'a' can be replaced
    // with 'c'.
    bool substitutes[128][128] = {};

public:
    bool matchReplacement(std::string s, std::string sub, std::vector<std::vector<char>>& mappings) {
        // Prepare substitutes lookup array
        for (const std::vector<char>& mapping : mappings) {
            substitutes[mapping[0]][mapping[1]] = true;
        }

        // Find matches for sub in s
        size_t l = 0;
        size_t r = l + sub.size();
        while (r <= s.size()) {
            // Check s[l:r] for a match with sub
            size_t i;
            for (i = l; i < r; i++) {
                const char c = s[i];
                const char cSub = sub[i-l];

                // Direct match
                if (c == cSub) continue;
                // Substitute match
                if (substitutes[cSub][c]) continue;

                // s[l:r] can not match, break the loop.
                break;
            }

            // The match loop ran completely, meaning a match was found
            if (i == r) return true;

            // Update index pointers
            l++;
            r = l + sub.size();
        }

        return false;
    }
};
