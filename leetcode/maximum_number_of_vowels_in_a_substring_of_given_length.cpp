// LeetCode: 1456
// Maximum Number of Vowels in a Substring of Given Length

#include <algorithm>
#include <string>

class Solution {
public:
  bool is_vowel(char c) {
    if(c == 'a') return true;
    if(c == 'e') return true;
    if(c == 'i') return true;
    if(c == 'o') return true;
    if(c == 'u') return true;

    return false;
  }

  int maxVowels(std::string s, int k) {
    int low = 0;
    int high = 0;

    int num_vowels = 0;
    int max_vowels = 0;

    while(high < s.size()) {
      while(high - low < k) {
        if(is_vowel(s[high])) num_vowels += 1;
        ++high;
      }

      max_vowels = std::max(num_vowels, max_vowels);

      if(is_vowel(s[low])) num_vowels -= 1;
      ++low;
    }

    return max_vowels;
  }
};