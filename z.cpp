// prefix max
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void prefixMax(const vector<int64_t> &a, int64_t currentMax, int64_t idx) {
  if (idx == static_cast<int64_t>(a.size())) {
    return;
  }
  currentMax = max(currentMax, a[idx]);
  cout << currentMax << " ";
  prefixMax(a, currentMax, idx + 1);
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);

  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  prefixMax(a, a[0], 0);
  cout << endl;

  return 0;
}
