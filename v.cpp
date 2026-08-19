// Put '+' or '-' signs between every two numbers in the array A
// in order to make an expression that is equal to X .
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

bool canCreate(const vector<int64_t> &a, int64_t idx, int64_t current,
               int64_t x) {
  if (idx == static_cast<int64_t>(a.size())) {
    return current == x;
  }

  return canCreate(a, idx + 1, current + a[idx], x) ||
         canCreate(a, idx + 1, current - a[idx], x);
}

int main() {
  int64_t n, x;
  cin >> n >> x;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  if (canCreate(a, 1, a[0], x)) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }

  return 0;
}
