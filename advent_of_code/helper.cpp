// Advent of Code Helper Functions

#include <algorithm>
#include <fstream>
#include <iostream>
#include <map>
#include <set>
#include <string>
#include <unordered_map>
#include <vector>

// get input
std::vector<std::string> get_input(std::string filename) {
  std::ifstream file(filename);

  std::vector<std::string> lines;
  std::string line;

  while(std::getline(file, line)) {
    if(!line.empty()) lines.push_back(line);
  }

  return lines;
}