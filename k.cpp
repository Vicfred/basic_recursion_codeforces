// Given a number N and an array A of N numbers.
// Print the maximum value in this array.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t maximum(const vector<int64_t> &a) {
  if (a.empty()) {
    return (1LL<<60) * -1LL;
  }
  vector<int64_t> tail(a.begin() + 1, a.end());
  int64_t maxima = maximum(tail);
  if (a[0] > maxima) {
    return a[0];
  }
  return maxima;
}

int main() {
  int64_t n;
  cin >> n;
  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }
  cout << maximum(a) << endl;
  return 0;
}
