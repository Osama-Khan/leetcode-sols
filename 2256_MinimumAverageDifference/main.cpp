#include <cstdlib>
#include <climits>
#include <vector>

// Uses a total sum and running prefix sum to calculate average for both current and right
// elements of the current index
class Solution {
public:
  int minimumAverageDifference(std::vector<int> &nums) {
    const size_t n = nums.size();
    if (n == 1)
      return 0;

    // Sum of the nums array
    long long total = 0;
    for (const int& num : nums) total += num;

    // Find minimum average difference using running prefix + total
    long long runningPrefixSum = 0;
    int min = INT_MAX;
    size_t minIndex = 0;
    for (std::size_t i = 0; i < n; i++) {
      runningPrefixSum += nums[i];
      const int leftAvg = runningPrefixSum / (i + 1);
      // total - prefix sum returns the suffix sum of the array at a given index
      const int rightAvg = i == n - 1 ? 0 : (total - runningPrefixSum) / (n - i - 1);
      const int res = std::abs(leftAvg - rightAvg);
      if (res < min) {
        min = res;
        minIndex = i;
      }
    }

    return minIndex;
  }
};

// Uses prefix / suffix sum arrays to find minimum avg difference
class Solution2 {
public:
  int minimumAverageDifference(std::vector<int> &nums) {
    const size_t n = nums.size();
    if (n == 1)
      return 0;

    // Prefix sums array
    std::vector<long long> prefixes(n);
    // Suffix sums array
    std::vector<long long> suffixes(n);

    // Fill prefix and suffix arrays
    prefixes[0] = nums[0];
    for (std::size_t i = 1; i < n; i++) {
      prefixes[i] = prefixes[i - 1] + nums[i];
    }

    suffixes[n - 1] = nums[n - 1];
    for (std::size_t j = n - 2; j + 1 > 0; j--) {
      suffixes[j] = suffixes[j + 1] + nums[j];
    }

    // Find minimum average difference using prefix/suffix arrays
    int min = INT_MAX;
    size_t minIndex = 0;
    for (std::size_t i = 0; i < n; i++) {
      const int leftAvg = prefixes[i] / (i + 1);
      const int rightAvg = i == n - 1 ? 0 : suffixes[i + 1] / (n - i - 1);
      const int res = std::abs(leftAvg - rightAvg);
      if (res < min) {
        min = res;
        minIndex = i;
      }
    }

    return minIndex;
  }
};
