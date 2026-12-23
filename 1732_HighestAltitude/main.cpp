#include <vector>

class Solution {
public:
    int largestAltitude(std::vector<int>& gain) {
        int currentTotal = 0;
        int maximum = 0;
        for (int g : gain) {
            currentTotal += g;
            maximum = std::max(maximum, currentTotal);
        }
        return maximum;
    }
};
