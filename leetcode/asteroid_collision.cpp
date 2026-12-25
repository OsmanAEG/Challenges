// LeetCode: 735
// Asteroid Collision

#include <cstdlib>
#include <vector>

class Solution {
public:
  std::vector<int> asteroidCollision(std::vector<int>& asteroids) {
    bool condition = true;

    while(condition) {
      bool changed = false;

      for(int i = 0; i + 1 < asteroids.size(); ++i) {
        auto a1 = asteroids[i];
        auto a2 = asteroids[i+1];

        if(a1 < 0) continue;
        if(a2 > 0) continue;

        asteroids.erase(asteroids.begin() + i, asteroids.begin() + i + 2);

        if(std::abs(a1) > std::abs(a2)) asteroids.insert(asteroids.begin() + i, a1);
        else if(std::abs(a2) > std::abs(a1)) asteroids.insert(asteroids.begin() + i, a2);

        changed = true;
      }

      condition = changed;
    }

    return asteroids;
  }
};