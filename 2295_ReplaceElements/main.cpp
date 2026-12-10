#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> arrayChange(std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
        // Map for nums [value -> index]
        std::unordered_map<int, std::size_t> numMap;
        numMap.reserve(nums.size());

        // Create map for nums
        for (std::size_t i = 0; i < nums.size(); i++) {
            numMap.emplace(nums[i], i);
        }

        // Perform operations in order
        for (const auto& op : operations) {
            auto node = numMap.extract(op[0]);
            // We don't need existence checks since the value is
            // guaranteed to be present as per constraints.
            node.key() = op[1];
            std::size_t index = node.mapped();
            nums[index] = op[1];
            numMap.insert(std::move(node));
        }

        return nums;
    }
};
