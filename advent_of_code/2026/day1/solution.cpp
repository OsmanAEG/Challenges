// Advent of Code 2026: Day 1
// Dusty Shed (Part 1 and Part 2)

#include "../../helper.cpp"

int main() {
  const std::string filename = "my_input.txt";
  auto ids = get_input(filename);

  std::vector<std::string> top_three;
  std::vector<std::string> bot_three;

  std::unordered_map<std::string, int> id_freqs;
  std::map<int, std::vector<std::string>> freq_ids;

  for(const auto& id : ids) ++id_freqs[id];

  for(auto it = id_freqs.begin(); it != id_freqs.end(); ++it) {
    freq_ids[it->second].push_back(it->first);
  }

  // for part 1
  for(auto it = freq_ids.rbegin(); it != freq_ids.rend(); ++it) {
    for(const auto& id : it->second) {
      if(top_three.size() == 3) break;
      top_three.push_back(id);
    }

    if(top_three.size() == 3) break;
  }

  // for part 2
  for(auto it = freq_ids.begin(); it != freq_ids.end(); ++it) {
    for(const auto& id : it->second) {
      if(bot_three.size() == 3) break;
      bot_three.push_back(id);
    }

    if(bot_three.size() == 3) break;
  }

  int result_1 = 1;
  int result_2 = 1;

  for(const auto& id : top_three) {
    result_1 *= std::stoi(id);
  }

  for(const auto& id : bot_three) {
    result_2 *= std::stoi(id);
  }

  std::cout << "part 1 result: " << result_1 << std::endl;
  std::cout << "part 2 result: " << result_2 << std::endl;

  return 0;
}