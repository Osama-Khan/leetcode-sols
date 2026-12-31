#include <vector>

class Solution {
public:
  int findCenter(std::vector<std::vector<int>> &edges) {
    int u0 = edges[0][0], v0 = edges[0][1];
    int u1 = edges[1][0], v1 = edges[1][1];

    if (u0 != u1 && u0 != v1) {
      // u0 is invalid, meaning v0 has to be valid for a star graph
      return v0;
    }

    // u0 is in both edges, so it must be valid
    return u0;
  }
};
