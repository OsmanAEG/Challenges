// LeetCode: 345
// Reverse Vowels of a String

#include <algorithm>
#include <string>
#include <vector>

class Solution {
public:
  bool is_vowel(char c) {
    if(c == 'a') return true;
    if(c == 'e') return true;
    if(c == 'i') return true;
    if(c == 'o') return true;
    if(c == 'u') return true;

    if(c == 'A') return true;
    if(c == 'E') return true;
    if(c == 'I') return true;
    if(c == 'O') return true;
    if(c == 'U') return true;

    return false;
  }

  std::string reverseVowels(std::string s) {
    std::vector<int> vowel_idx;
    std::vector<char> vowels;

    for(int i = 0; i < s.size(); ++i) {
      const auto& c = s[i];

      if(is_vowel(c)) {
        vowel_idx.push_back(i);
        vowels.push_back(c);
      }
    }

    std::reverse(vowels.begin(), vowels.end());

    for(int i = 0; i < vowels.size(); ++i) {
      const auto& idx = vowel_idx[i];
      const auto& c =  vowels[i];

      s[idx] = c;
    }

    return s;
  }
};