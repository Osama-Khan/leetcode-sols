#include <string>

// Character representing Hamster
constexpr char HAMSTER = 'H';
// Character representing empty slot we can fill with food tray
constexpr char EMPTY = '.';

class Solution {
public:
    // Greedily goes through the hamsters string and finds the minimum number of buckets
    // we need to feed all the hamsters. Returns -1 in case there is no way to feed all
    // the hamsters.
    int minimumBuckets(std::string hamsters) {
      const unsigned int n = hamsters.size();

      // Minimum number of trays needed
      unsigned int trays = 0;

      size_t i = 0;
      while (i < n) {
        if (hamsters[i] == HAMSTER) {
          // Find food space at right side
          if (i < n - 1 && hamsters[i + 1] == EMPTY) {
            trays++;

            // Move 3 indexes ahead. This works for both cases when there is a:
            // Hamster after tray: Uses the same tray as this hamster.
            // Empty slot after tray: We don't process empty slots.
            i += 3;
            continue;
          }

          // Find food space at left side
          if (i > 0 && hamsters[i-1] == EMPTY) {
            // Use the space and move on
            trays++;
            i++;
            continue;
          }

          // No food found at left or right
          return -1;
        }

        // Move on if not at a hamster
        i++;
      }

      return trays;
    }
};
