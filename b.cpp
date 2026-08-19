// Given a number N. Print numbers from 1 to N in separate lines.
#include <cstdint>
#include <iostream>

using namespace std;

void oneToN(int64_t n) {
  if (n == 0) {
    return;
  }
  oneToN(n - 1);
  cout << n << endl;
}

int main() {
  int64_t n;
  cin >> n;

  oneToN(n);

  return 0;
}
