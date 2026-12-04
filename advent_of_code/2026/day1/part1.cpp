// Advent of Code 2026: Day 1
// Dusty Shed (Part 1)

#include "../../helper.cpp"

int main() {
  const std::string filename = "my_input.txt";
  auto ids = get_input(filename);

  std::vector<std::string> top_three;

  std::unordered_map<std::string, int> id_freqs;
  std::map<int, std::vector<std::string>> freq_ids;

  for(const auto& id : ids) ++id_freqs[id];

  for(auto it = id_freqs.begin(); it != id_freqs.end(); ++it) {
    freq_ids[it->second].push_back(it->first);
  }

  for(auto it = freq_ids.rbegin(); it != freq_ids.rend(); ++it) {
    for(const auto& id : it->second) {
      if(top_three.size() == 3) break;
      top_three.push_back(id);
    }

    if(top_three.size() == 3) break;
  }

  int result = 1;

  for(const auto& id : top_three) {
    result *= std::stoi(id);
  }

  std::cout << result << std::endl;

  return 0;
}