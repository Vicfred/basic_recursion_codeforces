// Given a number N and operations check if we can reach N from 1.
#include <cstdint>
#include <iostream>

using namespace std;

bool canReach(int64_t current, int64_t n) {
  if (current == n) {
    return true;
  }
  if (current > n) {
    return false;
  }
  return canReach(current * 10, n) || canReach(current * 20, n);
}

int main() {
  int64_t t;
  cin >> t;

  while (t--) {
    int64_t n;
    cin >> n;
    if (canReach(1, n)) {
      cout << "YES" << endl;
    } else {
      cout << "NO" << endl;
    }
  }

  return 0;
}
