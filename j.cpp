// Given a number N. Print factorial of N.
#include <cstdint>
#include <iostream>

using namespace std;

int64_t factorial(int64_t n) {
  if (n == 0) {
    return 1;
  }
  return n * factorial(n - 1);
}

int main() {
  int64_t n;
  cin >> n;
  cout << factorial(n) << endl;
  return 0;
}
