// LeetCode: 1071
// Greatest Common Divisor of Strings

#include <unordered_set>
#include <string>

class Solution {
public:
  bool divides(std::string s, std::string t) {
    const auto inc = t.size();

    for(int i = 0; i < s.size(); i += inc) {
      for(int j = i; j < i + inc; ++j) {
        if(s[j] != t[j - i]) return false;
      }
    }

    return true;
  }

  std::string gcdOfStrings(std::string str1, std::string str2) {
    std::string result = "";
    std::string test_str;

    const std::string max_str = (str1.size() > str2.size()) ? str1 : str2;

    for(const auto& c : max_str) {
      test_str += c;

      if(divides(str1, test_str) && divides(str2, test_str)) {
        result = test_str;
      }
    }

    return result;
  }
};