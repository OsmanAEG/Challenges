// LeetCode: 20
// Valid Parentheses

#include<stack>
#include<string>

class Solution {
public:
  bool isValid(std::string s) {
    std::stack<char> parentheses;

    for(const auto& c : s) {
      if(c == '(' || c == '[' || c == '{') {
        parentheses.push(c);
      } else {
        if(parentheses.empty()) return false;
        if(c == ')' && parentheses.top() != '(') return false;
        if(c == ']' && parentheses.top() != '[') return false;
        if(c == '}' && parentheses.top() != '{') return false;

        parentheses.pop();
      }
    }

    if(!parentheses.empty()) return false;

    return true;
  }
};