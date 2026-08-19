// Given a number n, you should print the length
// of the 3n+1 sequence starting with n.
#include <cstdint>
#include <iostream>

using namespace std;

int64_t collatz(int64_t n) {
  if (n == 1) {
    return 1;
  }
  if (n % 2 == 1) {
    return 1 + collatz(3 * n + 1);
  }
  return 1 + collatz(n / 2);
}

int main() {
  int64_t n;
  cin >> n;

  cout << collatz(n) << endl;

  return 0;
}
