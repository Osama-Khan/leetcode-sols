#include <array>
#include <string>

class Solution {
public:
    int minDeletion(std::string s, int k) {
        std::array<int, 26> counts{};

        for (char c : s) {
            counts[c - 'a'] += 1;
        }

        std::sort(counts.begin(), counts.end(), std::greater());

        int deletions = 0;

        for (std::size_t i = k; i < counts.size(); i++) {
            deletions += counts[i];
        }

        return deletions;
    }
};
