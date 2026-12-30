#include <beat.hpp>
#include <string>
#include <vector>

inline void beat() { println("The number is beautiful"); }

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

  if (repeats(arr)) {
    beat();
    return 0;
  } else if (stairs(arr)) {
    beat();
  } else if (round(arr, static_cast<int>(z.size()))) {
    beat();
  } else if (pattern(arr)) {
    beat();
  } else {
    println("The number is ugly as fuck");
  }
}
