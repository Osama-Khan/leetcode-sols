#include <vector>

using Grid = std::vector<std::vector<int>>;

// Precomputes a table cellWidths containing how many consecutive 1s there are to the right
// of a given cell (x,y). Uses cellWidths to calculate how many pyramids can be formed from
// a given position in the grid.
//
// Time:  O(m * n * min(m, n))
// Space: O(m * n)
class Solution {
private:
  int rows = 0, cols = 0;

  // cellWidths[x][y] is the number of consecutive 1s starting at grid[x][y]
  // and extending right, including the cell itself (0 if the cell is 0).
  Grid cellWidths;

  int countPyramidsAtCell(const int x, const int y) const {
    int total = 0;

    int step = 1;

    // Tracks whether a pyramid's continuity is broken
    bool normalBroken = false, invertedBroken = false;
    while (true) {
      const int r = x + step;
      const int ri = x - step;
      const int c = y - step;

      if ((normalBroken && invertedBroken) || c < 0)
        break;

      const int lengthToCheck = 1 + (step * 2);

      if (!normalBroken && r < rows && cellWidths[r][c] >= lengthToCheck)
        total++;
      else
        normalBroken = true;

      if (!invertedBroken && ri >= 0 && cellWidths[ri][c] >= lengthToCheck)
        total++;
      else
        invertedBroken = true;

      step++;
    }

    return total;
  }

  void buildCellWidths(const Grid &grid) {
    for (int x = 0; x < rows; x++) {
      int continousOnes = 0;
      for (int y = cols - 1; y >= 0; y--) {
        if (grid[x][y] == 1) {
          cellWidths[x][y] = ++continousOnes;
        } else {
          cellWidths[x][y] = 0;
          continousOnes = 0;
        }
      }
    }
  }

public:
  int countPyramids(Grid &grid) {
    rows = grid.size();
    cols = grid[0].size();
    cellWidths = std::vector(rows, std::vector(cols, 0));

    buildCellWidths(grid);

    int total = 0;

    for (int x = 0; x < rows; x++) {
      // Valid pyramids will never start from first or last column
      for (int y = 1; y < cols - 1; y++) {
        if (grid[x][y] == 0) continue;
        total += countPyramidsAtCell(x, y);
      }
    }

    return total;
  }
};
