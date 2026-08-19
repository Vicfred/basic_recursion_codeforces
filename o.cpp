// Given a number N. Print the value of the Nth Fibonacci number.
#include <cstdint>
#include <iostream>

using namespace std;

int64_t fibonacci(int64_t n) {
  if (n <= 2) {
    return n - 1;
  }
  return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
  int64_t n;
  cin >> n;

  cout << fibonacci(n) << endl;
  return 0;
}
