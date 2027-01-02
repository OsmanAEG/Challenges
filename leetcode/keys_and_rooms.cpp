// LeetCode: 841
// Keys and Rooms

#include <set>
#include <vector>

class Solution {
public:
  void check_doors(std::vector<std::vector<int>>& rooms, std::set<int>& room_keys, int idx) {
    if(room_keys.find(idx) != room_keys.end()) return;
    room_keys.insert(idx);

    const auto new_keys = rooms[idx];

    for(const auto& key : new_keys) check_doors(rooms, room_keys, key);
  }

  bool canVisitAllRooms(std::vector<std::vector<int>>& rooms) {
    std::set<int> room_keys;
    std::set<int> check_keys;

    for(int i = 0; i < rooms.size(); ++i) check_keys.insert(i);

    check_doors(rooms, room_keys, 0);

    if(room_keys == check_keys) return true;

    return false;
  }
};