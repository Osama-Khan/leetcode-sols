#include <string>
#include <unordered_map>
#include <unordered_set>

class Solution {
public:
  bool isIsomorphic(std::string s, std::string t) {
    std::unordered_map<char, char> map;
    std::unordered_set<char> mappedInT;

    for (std::size_t i = 0; i < s.size(); i++) {
      const char cs = s[i];
      const char ct = t[i];

      auto cur = map.find(cs);
      if (cur == map.end()) {
        // ct already mapped, cant map to a new character
        if (mappedInT.count(ct) > 0) {
          return false;
        }

        // cs is new and ct is free
        map[cs] = ct;
        mappedInT.insert(ct);
      } else if (cur->second != ct) {
        // Value present and not matching relevant t char
        return false;
      }
    }

    return true;
  }
};
