// Given a number N and an array A of N numbers.
// Print the summation of the array elements.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t summation(const vector<int64_t> &a) {
  if (a.size() == 0) {
    return 0;
  }
  vector<int64_t> tail(a.begin() + 1, a.end());
  return a[0] + summation(tail);
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  cout << summation(a) << endl;
  return 0;
}
