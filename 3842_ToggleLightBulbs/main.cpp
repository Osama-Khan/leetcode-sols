#include <array>
#include <vector>

class Solution {
public:
  std::vector<int> toggleLightBulbs(std::vector<int> &bulbs) {
    std::array<bool, 100> bulbsOn{};

    for (int b : bulbs) {
      bulbsOn[b - 1] = !bulbsOn[b - 1];
    }

    std::vector<int> out;
    for (std::size_t i = 0; i < bulbsOn.size(); i++) {
      if (bulbsOn[i])
        out.push_back(i + 1);
    }

    return out;
  }
};
