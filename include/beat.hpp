#include <cstdio>
#include <format>
#include <span>

// We abstract all the language complexity here so in main there's only logic

/*
 * Examples of beatiful numbers:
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

inline bool repeats(std::span<const int> arr) {
  println("{}", arr.size());
  return false;
}
