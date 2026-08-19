// Given a number N and an array A of N numbers.
// Determine if it's palindrome or not.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

bool isPalindrome(const vector<int64_t> &a, int64_t left, int64_t right) {
  if (left >= right) {
    return true;
  }
  return a[left] == a[right] && isPalindrome(a, left + 1, right - 1);
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  if (isPalindrome(a, 0, n - 1)) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }

  return 0;
}
