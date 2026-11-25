#include <iostream>
#include <vector>

std::vector<int> &reversee(std::vector<int> &my) {
  for (int i = 0; (i < my.size()) / 2; i++) {
    std::swap(my[i], my[my.size() - 1 - i]);
  }

  return my;
}

int main() {
  std::vector<int> my = {1, 2, 3, 4, 5};
  reversee(my);

  for (const auto &first : my) {
    std::cout << first << std::endl;
  }
}