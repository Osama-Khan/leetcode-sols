#include <vector>

class Solution {
public:
    std::vector<int> minCosts(std::vector<int>& cost) {
        for (std::size_t i = 1; i < cost.size(); i++) {
            cost[i] = std::min(cost[i - 1], cost[i]);
        }
        return cost;
    }
};
