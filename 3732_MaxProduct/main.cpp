#include <vector>

constexpr int REPLACE_MAX = 100000;

// Finds the two largest absolute values in the nums array, then multiplies them with
// the max allowed replaceable third value to get the max product of three elements
// within the array.
//
// Absolute values are used since the third value can change the sign of the product
// result however we need, so negative max values would also contribute to the max
// product.
class Solution {
public:
  long long maxProduct(std::vector<int> &nums) {
    int maxNum = 0, scndMaxNum = 0;

    for (int num : nums) {
      num = std::abs(num);

      if (num > scndMaxNum) {
        scndMaxNum = num;
        if (scndMaxNum > maxNum)
          std::swap(maxNum, scndMaxNum);
      }
    }

    return 1LL * scndMaxNum * maxNum * REPLACE_MAX;
  }
};
