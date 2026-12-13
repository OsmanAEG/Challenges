// LeetCode: 3871
// Count Commas in Range II

#include <string>

class Solution {
public:
  long long num_commas(long long num) {
    long long result = 0;

    while(num >= 1000) {
      result += 1;
      num /= 1000;
    }

    return result;
  }

  long long countCommas(long long n) {
    long long total_num_commas = 0;

    for(long long i = 1000; i <= n; ++i) {
      total_num_commas += num_commas(i);
    }

    return total_num_commas;
  }
};