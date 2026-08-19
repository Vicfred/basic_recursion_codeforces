// Given a number N. Print an inverted pyramid of height N.
#include <cstdint>
#include <iostream>

using namespace std;

void pyramid(int64_t n, int64_t N) {
  if (n == 0) {
    return;
  }
  for (int64_t i = 0; i < N - n; ++i) {
    cout << " ";
  }
  for (int64_t i = 0; i < 2*n - 1; ++i) {
    cout << "*";
  }
  cout << endl;
  pyramid(n - 1, N);
}

int main() {
  int64_t n;
  cin >> n;
  pyramid(n, n);
  return 0;
}
