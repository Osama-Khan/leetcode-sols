#include <climits>
#include <string>

class Solution {
public:
  int myAtoi(std::string s) {
    bool parsingStarted = false;
    bool isNeg = false;
    int num = 0;

    for (char c : s) {
      if (c >= '0' && c <= '9') {
        parsingStarted = true;

        // Temp check for overflow
        auto tmp = num * 10LL;
        tmp += c - '0';
        if (isNeg && -tmp <= INT_MIN)
          return INT_MIN;
        if (!isNeg && tmp >= INT_MAX)
          return INT_MAX;

        // No overflow, assign and continue
        num = tmp;
        continue;
      }

      // Non digit after parsing was started, break the process
      if (parsingStarted) {
        break;
      }

      if (c != ' ' && c != '-' && c != '+') {
        // Non whitespace character before signs or digits
        return 0;
      }
      isNeg = c == '-';

      // a sign character found should assume that a digit sequence is starting
      parsingStarted = isNeg || c == '+';
    }

    return isNeg ? -num : num;
  }
};
