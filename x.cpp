// maximum path-sum
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <limits>
#include <vector>

using namespace std;

int64_t maxPath(const vector<vector<int64_t>> &grid, int64_t i, int64_t j) {
  if (i == 0 && j == 0) {
    return grid[0][0];
  }
  if (i < 0 || j < 0) {
    return numeric_limits<int64_t>::min() / 4;
  }
  return grid[i][j] + max(maxPath(grid, i - 1, j), maxPath(grid, i, j - 1));
}

int main() {
  int64_t n, m;
  cin >> n >> m;

  vector<vector<int64_t>> a(n, vector<int64_t>(m));
  for (int64_t i = 0; i < n; ++i) {
    for (int64_t j = 0; j < m; ++j) {
      cin >> a[i][j];
    }
  }

  cout << maxPath(a, n - 1, m - 1) << endl;

  return 0;
}
