// LeetCode: 2124
// Check if All A's Appears Before All B's

#include <string>

class Solution {
public:
  bool checkString(std::string s) {
    bool saw_b = false;

    for(const auto& c : s) {
      if(c == 'b') saw_b = true;
      if(c == 'a' && saw_b == true) return false;
    }

    return true;
  }
};