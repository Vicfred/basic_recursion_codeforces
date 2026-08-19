// Given a number N and an array A of N numbers.
// Calculate the average of these numbers.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

long double average(const vector<int64_t> &a, int64_t n) {
  if (n == 1) {
    return a[0];
  }
  return ((n - 1) * average(a, n - 1) + a[n - 1]) / static_cast<long double>(n);
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  cout << average(a, n) << endl;

  return 0;
}
