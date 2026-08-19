// knapsack
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t knapsack(const vector<int64_t> &w, const vector<int64_t> &v,
                 int64_t idx, int64_t capacity) {
  if (idx == static_cast<int64_t>(w.size())) {
    return 0;
  }

  if (w[idx] > capacity) {
    return knapsack(w, v, idx + 1, capacity);
  }

  return max(
      v[idx] + knapsack(w, v, idx + 1, capacity - w[idx]),
      knapsack(w, v, idx + 1, capacity));
}

int main() {
  int64_t n, capacity;
  cin >> n >> capacity;

  vector<int64_t> w(n);
  vector<int64_t> v(n);

  for (int64_t i = 0; i < n; ++i) {
    cin >> w[i] >> v[i];
  }

  cout << knapsack(w, v, 0, capacity) << endl;

  return 0;
}
