#include <vector>

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
private:
    // Traverses the given node and its children inorder
    // updating the output as it goes.
    void traverse(const TreeNode* node, std::vector<int>& output) {
        if (node == nullptr) return;

        traverse(node->left, output);
        output.push_back(node->val);
        traverse(node->right, output);
    }
public:
    std::vector<int> inorderTraversal(TreeNode* root) {
        std::vector<int> output;

        traverse(root, output);

        return output;
    }
};
