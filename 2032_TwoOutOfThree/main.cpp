#include <unordered_map>
#include <unordered_set>
#include <vector>

class Solution {
private:
  // Stores a map of value -> the number of arrays containing a number
  std::unordered_map<int, short unsigned int> freqs;
  // The numbers encountered in any of the three arrays
  std::unordered_set<int> encountered;

  // Updates frequencies using the given nums arays
  void updateFreqs(std::vector<int> &nums) {
    // Tracks the numbers encountered in this specific array, to prevent duped
    // frequency increments
    std::unordered_set<int> encounteredThis;

    // Iterate and update frequencies and encountered arrays
    for (std::size_t i = 0; i < nums.size(); i++) {
      // Only increment freq once per array
      if (encounteredThis.insert(nums[i]).second) {
        freqs[nums[i]]++;
      }
      encountered.insert(nums[i]);
    }
  }

public:
  std::vector<int> twoOutOfThree(std::vector<int> &nums1,
                                 std::vector<int> &nums2,
                                 std::vector<int> &nums3) {
    // Clear leftover data
    freqs.clear();
    encountered.clear();

    // Update datasets for all the given arrays
    updateFreqs(nums1);
    updateFreqs(nums2);
    updateFreqs(nums3);

    // Create output with values that appeared in at least two arrays
    std::vector<int> out;
    for (int val : encountered) {
      if (freqs[val] >= 2) {
        out.push_back(val);
      }
    }
    return out;
  }
};
