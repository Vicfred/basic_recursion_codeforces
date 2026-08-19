// Given a number N and an array A of N numbers.
// Print the numbers in even indices in a reversed order.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void printEven(const vector<int64_t> &a, int64_t idx) {
  if(idx >= a.size()) {
    return;
  }
  printEven(a, idx + 2);
  cout << a[idx] << " ";
}

int main() {
  int64_t n;
  cin >> n;
  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }
  printEven(a, 0);
  cout << endl;
  return 0;
}
