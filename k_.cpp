// Given a number N and an array A of N numbers.
// Print the maximum value in this array.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t maximum(const vector<int64_t> &a, int64_t n) {
  if (n == 1) {
    return a[0];
  }
  return max(a[n - 1], maximum(a, n - 1));
}

int main() {
  int64_t n;
  cin >> n;
  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }
  cout << maximum(a, n) << endl;
  return 0;
}
