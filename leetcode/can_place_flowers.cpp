// LeetCode: 605
// Can Place Flowers

#include <vector>

class Solution {
public:
  bool canPlaceFlowers(std::vector<int>& flowerbed, int n) {
    flowerbed.insert(flowerbed.begin(), 0);
    flowerbed.insert(flowerbed.end(), 0);

    int num_placed = 0;

    for(int i = 1; i < flowerbed.size() - 1; ++i) {
      if(flowerbed[i-1] == 0 && flowerbed[i + 1] == 0 && flowerbed[i] == 0) {
        flowerbed[i] = 1;
        ++num_placed;
      }
    }

    if(num_placed >= n) return true;

    return false;
  }
};