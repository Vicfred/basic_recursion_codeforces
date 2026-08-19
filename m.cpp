// Given two number N and M, and an array A of N numbers.
// Calculate the sum of the last M numbers.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t prefixSum(const vector<int64_t> &a, int64_t n, int64_t m) {
  if (m == 0) {
    return 0;
  }
  
  return a[n - 1] + prefixSum(a, n - 1, m - 1);
}

int main() {
  int64_t n, m;
  cin >> n >> m;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  cout << prefixSum(a, n, m) << endl;
  return 0;
}
