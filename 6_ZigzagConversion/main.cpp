#include <string>

class Solution {
private:
    // Calculates the gap in the string for a zigzag pattern from given number of rows.
    // numRows must be > 1.
    int getGapFromNumRows(int numRows) const {
        // The gap starts at 1 for 2 rows and increases by 2 for each additional row.
        // This produces the sequence 1, 3, 5, 7, 9...
        return 3 + (numRows - 3) * 2;
    }

public:
    std::string convert(std::string s, int numRows) {
        if (numRows == 1) return s;

        std::string out;
        out.reserve(s.size());

        for (std::size_t row = 0; row < numRows; row++) {
            const bool isLastRow = row == numRows - 1;
            // Number of rows from current row to the bottom row.
            unsigned int rowsToBottom = isLastRow ? numRows : numRows - row;
            // Use rows below the current row to calculate the gap below current row.
            unsigned int gapDown = getGapFromNumRows(rowsToBottom);
            // Calculate the alternate gap using the number of rows above the current row.
            // First and last rows use the same gap in both directions.
            unsigned int gapUp = row == 0 || isLastRow ? gapDown : getGapFromNumRows(row + 1);

            // Alternate between downward and upward gaps to follow the zigzag pattern.
            bool movingDownward = true;
            for (std::size_t i = row; i < s.size(); i++) {
                out += s[i];
                if (movingDownward) i += gapDown;
                else i += gapUp;

                movingDownward = !movingDownward;
            }
        }

        return out;
    }
};
