// Advent of Code 2026: Day 3
// Foggy Forest (Part 1)

#include "../../helper.cpp"

struct Square_Node{
  int x;
  int y;

  auto operator<=>(const Square_Node&) const = default;
};

// a ------------- c //
// | ------------- | //
// | ------------- | //
// | ------------- | //
// | ------------- | //
// b ------------- d //
bool is_square(std::vector<Square_Node> points) {
  if(points.size() != 4) return false;

  const auto a = points[0];
  const auto b = points[1];
  const auto c = points[2];
  const auto d = points[3];

  if(a.x != b.x) return false;
  if(a.y == b.y) return false;

  if(c.x != d.x) return false;
  if(c.y == d.y) return false;

  if(a.y != c.y) return false;
  if(a.x == c.x) return false;

  if(b.y != d.y) return false;
  if(b.x == d.x) return false;

  const auto dx = c.x - a.x;
  const auto dy = b.y - a.y;

  if(dx != dy) return false;

  return true;
}

int main() {
  const std::string filename = "my_input.txt";
  auto map = get_input(filename);

  std::vector<Square_Node> nodes;
  std::set<std::vector<Square_Node>> valid_squares;

  std::unordered_map<int, std::vector<Square_Node>> i_nodes;
  std::unordered_map<int, std::vector<Square_Node>> j_nodes;

  for(int i = 0; i < map.size(); ++i) {
    for(int j = 0; j < map[i].size(); ++j) {
      if(map[i][j] == '#') {
        i_nodes[i].push_back({i, j});
        j_nodes[j].push_back({i, j});
        nodes.push_back({i, j});
      }
    }
  }

  for(const auto& a : nodes) {
    for(const auto& c : j_nodes[a.y]) {
      if(a == c) continue;

      for(const auto& d : i_nodes[c.x]) {
        if(c == d) continue;
        const Square_Node b = {a.x, d.y};

        std::vector<Square_Node> test_square = {a, b, c, d};
        std::sort(test_square.begin(), test_square.end());

        if(map[b.x][b.y] != '#') continue;
        if(is_square(test_square)) valid_squares.insert(test_square);
      }
    }
  }

  std::cout << valid_squares.size() << std::endl;
  return 0;
}