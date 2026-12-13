// LeetCode: 1844
// Replace All Digits with Characters

#include <string>

class Solution {
public:
  char shift(char letter, int number) {
    std::string positions = "abcdefghijklmnopqrstuvwxyz";

    int idx = 0;

    for(int i = 0; i < positions.size(); ++i) {
      if(positions[i] == letter) {
        idx = i;
        break;
      }
    }

    return(positions[idx + number]);
  }

  std::string replaceDigits(std::string s) {
    for(int i = 1; i < s.size(); i+=2) {
      s[i] = shift(s[i-1], s[i] - '0');
    }

    return s;
  }
};