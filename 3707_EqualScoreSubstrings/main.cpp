#include <string>

class Solution {
public:
  bool scoreBalance(std::string s) {
    // Calculate sum of all scores
    int sum = 0;
    for (char c : s) {
      // c - 'a' would give 0-25, +1 adjusts for 1-26 as are the scores
      sum += (c - 'a') + 1;
    }

    // Find a running prefix `p` such that `p * 2 == sum`, which would indicate that is
    // a point where the substring can be equally divided in two substrings of equal
    // scores.
    int running = 0;
    for (char c : s) {
      running += (c - 'a') + 1;
      if (running * 2 == sum)
        return true;
    }

    return false;
  }
};
