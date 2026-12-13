// LeetCode: 3871
// Count Commas in Range II

#include <string>

class Solution {
public:
  long long countCommas(long long n) {
    long long total_num_commas = 0;

    for(long long i = 1000; i <= n; i*=1000) {
      total_num_commas += n - i + 1;
    }

    return total_num_commas;
  }
};