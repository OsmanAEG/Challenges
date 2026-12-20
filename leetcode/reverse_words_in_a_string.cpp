// LeetCode: 151
// Reverse Words in a String

#include <algorithm>
#include <string>
#include <vector>

class Solution {
public:
  std::string reverseWords(std::string s) {
    std::vector<std::string> words;
    std::string built_word = "";

    for(const auto& c : s) {
      if(c == ' ') {
        if(!built_word.empty()) {
          words.push_back(built_word);
          built_word = "";
        }
      } else {
        built_word.push_back(c);
      }
    }

    if(!built_word.empty()) words.push_back(built_word);

    std::reverse(words.begin(), words.end());

    std::string result = "";

    for(const auto& word : words) {
      if(!result.empty()) result += " ";
      result += word;
    }

    return result;
  }
};