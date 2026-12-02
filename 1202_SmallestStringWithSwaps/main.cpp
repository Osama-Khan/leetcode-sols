#include <string>
#include <unordered_map>
#include <vector>

// Contains DSU functionality
class DSU {
private:
  std::vector<int> rank, parent;

public:
  DSU(int n) : rank(n, 0), parent(n) {
    for (int i = 0; i < n; i++) {
      // Each element is its own parent initially
      parent[i] = i;
    }
  }

  // Finds the representative of the set that i belongs to
  int find(int i) {
    int root = parent[i];

    // Path Compression
    if (parent[root] != root) {
      return parent[i] = find(root);
    }

    return root;
  }

  // Unifies of sets containing x and y
  void unify(int x, int y) {
    int xRoot = find(x);
    int yRoot = find(y);

    // If they are in the same set, no need to union
    if (xRoot == yRoot)
      return;

    // Union by rank
    if (rank[xRoot] < rank[yRoot]) {
      parent[xRoot] = yRoot;
    } else if (rank[yRoot] < rank[xRoot]) {
      parent[yRoot] = xRoot;
    } else {
      parent[yRoot] = xRoot;
      rank[xRoot]++;
    }
  }
};

class Solution {
public:
  std::string smallestStringWithSwaps(std::string s, std::vector<std::vector<int>> &pairs) {
    DSU dsu(s.size());

    // Build DSU
    for (const auto &pair : pairs) {
      dsu.unify(pair[0], pair[1]);
    }

    // Map of dsu root representative -> it's string
    std::unordered_map<int, std::string> groupMap;
    // Create string groups based on DSUs
    for (std::size_t i = 0; i < s.size(); i++) {
      // Find index representative in DSU
      int root = dsu.find(i);
      // Update relevant string
      groupMap[root] += s[i];
    }

    // Sort all grouped strings
    for (auto& [_, str] : groupMap) {
      // Reverse sort makes it easy to "pop" characters when reattaching
      std::sort(str.begin(), str.end(), std::greater());
    }

    // Reattach the strings to the original string based on original indexes
    for (std::size_t i = 0; i < s.size(); i++) {
      int root = dsu.find(i);
      s[i] = groupMap[root].back();
      groupMap[root].pop_back();
    }

    return s;
  }
};
