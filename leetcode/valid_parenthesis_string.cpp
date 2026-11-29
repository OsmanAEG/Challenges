// LeetCode: 678
// Valid Parenthesis String

#include <stack>
#include <string>

class Solution {
public:
  bool checkValidString(std::string s) {
    std::stack<int> parentheses;
    std::stack<int> stars;

    for(int i = 0; i < s.size(); ++i) {
      const auto c = s[i];
      if(c == '*') {
        stars.push(i);
      } else if(c == '(') {
        parentheses.push(i);
      } else {
        if(parentheses.empty() && stars.empty()) return false;

        if(parentheses.empty()) stars.pop();
        else parentheses.pop();
      }
    }

    while(!parentheses.empty()) {
      if(stars.empty()) return false;
      if(stars.top() < parentheses.top()) return false;

      stars.pop();
      parentheses.pop();
    }

    return true;
  }
};