// Given two matrices A and B of size R * C. Print the summation of A and B.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void printSum(const vector<vector<int64_t>> &a, const vector<vector<int64_t>> &b, int64_t row,
              int64_t col, int64_t rows, int64_t cols) {
  if (row == rows) {
    return;
  }

  cout << a[row][col] + b[row][col];

  if (col == cols - 1) {
    cout << endl;
    printSum(a, b, row + 1, 0, rows, cols);
  } else {
    cout << " ";
    printSum(a, b, row, col + 1, rows, cols);
  }
}

int main() {
  int64_t r, c;
  cin >> r >> c;

  vector<vector<int64_t>> a(r, vector<int64_t>(c));
  vector<vector<int64_t>> b(r, vector<int64_t>(c));

  for (int64_t i = 0; i < r; ++i) {
    for (int64_t j = 0; j < c; ++j) {
      cin >> a[i][j];
    }
  }

  for (int64_t i = 0; i < r; ++i) {
    for (int64_t j = 0; j < c; ++j) {
      cin >> b[i][j];
    }
  }

  printSum(a, b, 0, 0, r, c);

  return 0;
}
