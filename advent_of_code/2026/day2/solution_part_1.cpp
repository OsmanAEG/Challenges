// Advent of Code 2026: Day 2
// Fulminating Farmland (Part 1)

#include "../../helper.cpp"

int get_idx(char position) {
  int idx;

  if(position == 'r') idx = 1;
  else if(position == 'o') idx = 2;
  else if(position == 'y') idx = 3;
  else if(position == 'g') idx = 4;
  else if(position == 'b') idx = 5;
  else idx = 6;

  return idx;
}

int num_steps(char curr_position, char next_position) {
  const auto curr_idx = get_idx(curr_position);
  const auto next_idx = get_idx(next_position);

  int steps = 0;

  if(curr_idx < next_idx) steps = next_idx - curr_idx;
  else steps = 6 - (curr_idx - next_idx);

  return steps;
}

int main() {
  const std::string filename = "my_input.txt";
  auto program = get_input(filename)[0];

  int steps = 0;

  char curr_position = 'r';

  for(int i = 0; i < program.size(); ++i) {
    steps += num_steps(curr_position, program[i]);
    curr_position = program[i];
  }

  std::cout << steps << std::endl;

  return 0;
}