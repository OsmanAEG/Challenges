// LeetCode: 1207
// Unique Number of Occurences

#include <unordered_map>
#include <unordered_set>
#include <vector>

class Solution {
public:
  bool uniqueOccurrences(std::vector<int>& arr) {
    std::unordered_map<int, int> arr_map;
    std::unordered_set<int> arr_occurences;

    for(const auto& num : arr) ++arr_map[num];

    for(auto it = arr_map.begin(); it != arr_map.end(); ++it) {
      const auto occ = it->second;

      if(arr_occurences.find(occ) != arr_occurences.end()) return false;
      arr_occurences.insert(occ);
    }

    return true;
  }
};