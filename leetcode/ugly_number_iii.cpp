// LeetCode: 1201
// Ugly Number III

#include <numeric>

class Solution {
public:
  using Int_T = long long;

  Int_T count_ugly(Int_T num, Int_T a, Int_T b, Int_T c) {
    const auto ab  = std::lcm(a, b);
    const auto ac  = std::lcm(a, c);
    const auto bc  = std::lcm(b, c);
    const auto abc = std::lcm(ab, c);

    return num/a + num/b + num/c - num/ab - num/ac - num/bc + num/abc;
  }

  int nthUglyNumber(int n, int a, int b, int c) {
    Int_T left  = 1;
    Int_T right = 2000000000;

    Int_T result = 0;

    while(left <= right) {
      const auto mid = (right + left)/2;

      const auto count = count_ugly(mid, a, b, c);

      if(count < n) {
        left = mid + 1;
      } else if(count > n) {
        right = mid - 1;
      } else {
        result = mid;
        right = mid - 1;
      }
    }

    return result;
  }
};