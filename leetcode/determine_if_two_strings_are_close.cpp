// LeetCode: 1657
// Determine if Two Strings Are Close

#include <unordered_map>
#include <unordered_set>
#include <string>

class Solution {
public:
  bool closeStrings(std::string word1, std::string word2) {
    if(word1.size() != word2.size()) return false;

    std::unordered_map<char, int> map_1;
    std::unordered_map<char, int> map_2;

    std::unordered_set<char> unique_1;
    std::unordered_set<char> unique_2;

    for(const auto& c : word1) {
      ++map_1[c];
      unique_1.insert(c);
    }

    for(const auto& c : word2) {
      ++map_2[c];
      unique_2.insert(c);
    }

    if(unique_1 != unique_2) return false;
    if(map_1 == map_2) return true;

    std::unordered_map<int, int> map_1_freq;
    std::unordered_map<int, int> map_2_freq;

    for(const auto& c : unique_1) ++map_1_freq[map_1[c]];
    for(const auto& c : unique_2) ++map_2_freq[map_2[c]];

    return map_1_freq == map_2_freq;
  }
};