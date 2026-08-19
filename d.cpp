// Given a number N. Print the digits of N separated by a space.
#include <cstdint>
#include <iostream>

using namespace std;

void printDigits(int64_t n) {
  if (n < 10) {
    cout << n << " ";
    return;
  }
  printDigits(n / 10);
  cout << n % 10 << " ";
}

int main() {
  int64_t t;
  cin >> t;

  while(t--) {
    int n;
    cin >> n;
    printDigits(n);
    cout << endl;
  }
  return 0;
}
