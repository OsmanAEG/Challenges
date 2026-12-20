// LeetCode: 443
// String Compression

#include <string>
#include <vector>

class Solution {
public:
  int compress(std::vector<char>& chars) {
    std::string s = "";

    char current = chars[0];
    int len = 0;

    for(int i = 0; i < chars.size(); ++i) {
      if(chars[i] == current) {
        ++len;
      } else {
        s += current;

        if(len > 1) s += std::to_string(len);

        current = chars[i];
        len = 1;
      }
    }

    s += current;
    if(len > 1) s += std::to_string(len);

    chars.clear();

    for(const auto& c : s) chars.push_back(c);

    return chars.size();
  }
};