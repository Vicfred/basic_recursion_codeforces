// Given a number N. Print all numbers from N to 1 separated by a single space.
#include <cstdint>
#include <iostream>

using namespace std;

void oneToN(int64_t n) {
  if (n == 0) {
    return;
  }
  cout << n << " ";
  oneToN(n - 1);
}

int main() {
  int64_t n;
  cin >> n;

  oneToN(n);
  cout << endl;

  return 0;
}
