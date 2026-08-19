// Given a number N. Print ⌊log2(N)⌋.
#include <cstdint>
#include <iostream>

using namespace std;

int64_t log_2(int64_t n) {
  if (n == 1) {
    return 0LL;
  }
  return 1LL + log_2(n / 2LL);
}

int main() {
  int64_t n;
  cin >> n;
  cout << log_2(n) << endl;
  return 0;
}
