#include <beat.hpp>

using std::scanf;

int main() {
  print("===BEATIFUL NUMBER===");
  int num{};
  scanf("Introduce the number: %4d", &num);
  constexpr int arr[5] = {-1, -1, -1, -1, -1};
  if (repeats(arr)) {
    print("lol");
  }
}
