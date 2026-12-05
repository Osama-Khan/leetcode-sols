constexpr int MAX = 2147483647;
constexpr int MIN = -2147483648;

class Solution {
public:
  int reverse(int x) {
    int output = 0;
    while (x != 0) {
      int rem = x % 10;
      x /= 10;

      // Last digit, check overflow
      if (x == 0) {
        // Positive checks
        if (output > MAX / 10) {
          return 0;
        } else if (output == MAX / 10 && rem > 7) {
          return 0;
        }

        // Negative checks
        if (output < MIN / 10) {
          return 0;
        } else if (output == MIN / 10 && rem < -8) {
          return 0;
        }
      }

      output = output * 10 + rem;
    }

    return output;
  }
};
