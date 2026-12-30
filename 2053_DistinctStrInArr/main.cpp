#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::string kthDistinct(std::vector<std::string>& arr, int k) {
        std::unordered_map<std::string, bool> isDuplicate;

        for (const std::string& s : arr) {
            auto prev = isDuplicate.find(s);
            if (prev == isDuplicate.end()) {
                // New element, init to false
                isDuplicate[s] = false;
            } else {
                isDuplicate[s] = true;
            }
        }

        for (const std::string& s : arr) {
            // Decrement on distinct element
            if (!isDuplicate[s]) k--;
            // Return when k reaches 0, i.e. kth element
            if (k == 0) return s;
        }

        return "";
    }
};
