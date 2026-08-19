// Number of ways to reach X using 1, 2 or 3 steps.
#include <cstdint>
#include <iostream>

using namespace std;

int64_t ways(int64_t x) {
  if (x == 0) {
    return 1;
  }

  if (x < 0) {
    return 0;
  }

  return ways(x - 1) + ways(x - 2) + ways(x - 3);
}

int main() {
  int64_t s, e;
  cin >> s >> e;

  cout << ways(e - s) << endl;

  return 0;
}
