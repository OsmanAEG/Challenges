#include <algorithm>
#include <vector>

class Solution {
public:
  int longestArithmetic(std::vector<int>& nums) {
    const int n = nums.size();

    if(n <= 2) return n;

    std::vector<int> left(n, 1);
    std::vector<int> right(n, 1);

    int max = 1;

    left[1] = 2;
    right[n - 2] = 2;

    for(int i = 2; i < n; ++i) {
      const auto diff_1 = nums[i] - nums[i - 1];
      const auto diff_2 = nums[i - 1] - nums[i - 2];

      if(diff_1 == diff_2) left[i] = left[i - 1] + 1;
      else left[i] = 2;
    }

    for(int i = n - 3; i >= 0; --i) {
      const auto diff_1 = nums[i + 1] - nums[i];
      const auto diff_2 = nums[i + 2] - nums[i + 1];

      if(diff_1 == diff_2) right[i] = right[i + 1] + 1;
      else right[i] = 2;
    }

    for(int i = 0; i < n; ++i) {

      if(i > 0)     max = std::max(max, left[i - 1] + 1);
      if(i + 1 < n) max = std::max(max, right[i + 1] + 1);

      if(i == 0 || i == n - 1) continue;

      const int span = nums[i + 1] - nums[i - 1];
      if(span % 2 != 0) continue;

      const int diff = span / 2;

      int left_count = 1;
      int right_count = 1;

      if(i >= 2) {
        const auto diff_left = nums[i - 1] - nums[i - 2];

        if(diff_left == diff)
          left_count = left[i - 1];
      }

      if(i + 2 < n) {
        const auto diff_right = nums[i + 2] - nums[i + 1];

        if(diff_right == diff)
          right_count = right[i + 1];
      }

      max = std::max(max, left_count + 1 + right_count);
    }

    return max;
  }
};