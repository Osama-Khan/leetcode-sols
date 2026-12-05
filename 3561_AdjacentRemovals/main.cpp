#include <string>

class Solution {
private:
  // Checks if the given chars are adjacent, while handling circular case
  bool isAdjacent(char a, char b) const {
    int difference = std::abs(a-b);

    // 1: Next or previous char | 25: Circular next or previous char
    return difference == 1 || difference == 25;
  }

public:
  std::string resultingString(std::string s) {
    // Collects the generated output string
    std::string output;

    for (size_t i = 0; i < s.size(); i++) {
      // Break if at last index
      if (i == s.size() - 1) {
        output += s[i];
        break;
      }

      // Check if next char is adjacent
      if (isAdjacent(s[i], s[i + 1])) {
        // Increment index to check next
        i++;

        // Keep adjusting output and index until there are no more adjacent
        // chars
        while (!output.empty() && i + 1 < s.size() && isAdjacent(output.back(), s[i + 1])) {
          output.pop_back();
          i++;
        }
      } else {
        // No adjacency, add char to output
        output += s[i];
      }
    }

    return output;
  }
};
