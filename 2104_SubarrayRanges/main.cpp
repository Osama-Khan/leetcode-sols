#include <vector>

class Solution {
public:
  long long subArrayRanges(std::vector<int> &nums) {
    const auto n = nums.size();
    long long sum = 0;

    // Start from length 2 as at length 1, all diffs are going to be 0.
    for (std::size_t i = 0; i < n; i++) {
      int max = nums[i];
      int min = nums[i];
      for (std::size_t j = i + 1; j < n; j++) {
        max = std::max(max, nums[j]);
        min = std::min(min, nums[j]);
        sum += max * 1LL - min;
      }
    }

    return sum;
  }
};
