// LeetCode: 2352
// Equal Row and Column Pairs

#include <vector>

class Solution {
public:
  int equalPairs(std::vector<std::vector<int>>& grid) {
    int equal = 0;

    for(int i = 0; i < grid.size(); ++i) {
      std::vector<int> row = grid[i];

      for(int j = 0; j < grid.size(); ++j) {
        std::vector<int> col;

        for(int k = 0; k < grid.size(); ++k) {
          col.push_back(grid[k][j]);
        }

        if(row == col) ++equal;
      }
    }

    return equal;
  }
};