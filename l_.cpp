// Given a number N and an array A of N numbers.
// Print the summation of the array elements.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t summation(const vector<int64_t> &a, int64_t idx) {
  if (idx == 0) {
    return 0;
  }
  return a[idx - 1] + summation(a, idx - 1);
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  cout << summation(a, n) << endl;
  return 0;
}
