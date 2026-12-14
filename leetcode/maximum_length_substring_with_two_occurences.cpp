// LeetCode: 3090
// Maximum Length Substring With Two Occurrences

#include <algorithm>
#include <string>
#include <unordered_map>

class Solution {
public:
  int maximumLengthSubstring(std::string s) {
    int max = 0;

    std::unordered_map<char, int> map;
    int low = 0;
    int high = 0;

    while(high < s.size()) {
      while(map[s[high]] >= 2) {
        --map[s[low]];
        ++low;
      }

      ++map[s[high]];

      max = std::max(high - low + 1, max);

      ++high;
    }

    return max;
  }
};