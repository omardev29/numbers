#include <algorithm>
#include <cstdio>
#include <format>
#include <span>

// We abstract all the language complexity here so in main there's only logic

/*
 * Examples of beautiful numbers:
 * for every number which is not greater than 10000
 * and shorter than 0,
 * repeats: 1, 22, 333, 5555, etc
 * stairs: 1234, 4321, 123, 876, 9876, etc
   Round numbers: 100, 30, 1000, 5000, 10000, 2000, etc
   Patterns (XYYX, XXYY, XYXY) id est 1212, 1221, 7007,
 }
 * */

#define print(...)                                                             \
  std::printf("%s", std::format(__VA_ARGS__).c_str());                         \
  std::fflush(stdout)

#define println(...) std::printf("%s\n", std::format(__VA_ARGS__).c_str())
#define printerr(...)                                                          \
  std::fprintf(stderr, "%s\n", std::format(__VA_ARGS__).c_str())

inline int input(auto &num) {
  if (std::scanf("%5d", &num) != 1) {
    return 0;
  }

  int c = getchar();
  if (c != '\n' && c != EOF) {
    return 0;
  }

  return 1;
}

inline bool repeats(std::span<const int> arr) {
  for (auto i{0u}; i < arr.size(); ++i) {
    for (auto j{i + 1}; j < arr.size(); ++j) {
      if (arr[i] != arr[j])
        return false;
    }
  }
  return true;
}
inline bool stairs(std::span<const int> arr) {
  if (std::ranges::adjacent_find(arr, std::greater_equal<int>()) == arr.end())
    return true;

  if (std::ranges::adjacent_find(arr, std::less_equal<>()) == arr.end())
    return true;

  return false;
}

inline bool round(std::span<const int> arr, int digits) { return false; }

inline bool pattern(std::span<const int> arr) { return false; }
