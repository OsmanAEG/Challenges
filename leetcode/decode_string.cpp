// LeetCode: 394
// Decode String

#include <cctype>
#include <stack>
#include <string>

class Solution {
public:
  std::string decodeString(std::string s) {
    std::stack<int> counts;
    std::stack<std::string> strs;

    std::string curr_str;
    int curr_num = 0;

    for(const auto& c : s) {
      if(std::isdigit(c)) {
        curr_num = curr_num*10 + (c-'0');
      } else if(c == '[') {
        counts.push(curr_num);
        strs.push(curr_str);

        curr_num = 0;
        curr_str = "";
      } else if(c == ']') {
        int count = counts.top();
        counts.pop();

        std::string prev_str = strs.top();
        strs.pop();

        for(int i = 0; i < count; ++i) prev_str += curr_str;
        curr_str = prev_str;
      } else {
        curr_str += c;
      }
    }

    return curr_str;
  }
};