#include <beat.hpp>
#include <cstdlib>
#include <string>
#include <vector>

inline void beat() {
  println("The number is beautiful");
  std::exit(0);
}

int main() {
  println("===BEATIFUL NUMBER===");
  int num{};
  print("Introduce the number: ");
  if (!input(num)) {
    printerr("ugly or invalid input");
    return 1;
  }

  if (num > 10000 || num < 0) {
    println("The number is ugly");
    return 0;
  }

  auto z = std::to_string(num);

  std::vector<int> arr;

  for (auto x : z) {
    arr.push_back(x - '0');
  }

  if (arr.size() < 2) {
    beat();
  } else if (repeats(arr)) {
    beat();
  } else if (stairs(arr)) {
    beat();
  } else if (round(num)) {
    beat();
  } else if (pattern(arr)) {
    beat();
  } else {
    println("The number is ugly as fuck");
  }
}
