#include <vector>

class Solution {
public:
  bool areSimilar(std::vector<std::vector<int>>& mat, int k) {
        const int m = mat.size(), n = mat[0].size();
        const int shifts = k % n;
        if (shifts == 0) return true;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int pos = i % 2 == 0 ? j - shifts : j + shifts;
                // Wrap negative indices from left shifts
                if (pos < 0) {
                    pos += n;
                } else {
                    pos %= n;
                }

                if (mat[i][j] != mat[i][pos]) return false;
            }
        }

        return true;
    }
};
