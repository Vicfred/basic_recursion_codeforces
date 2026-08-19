// Given a string S. Print number of vowels in the string.
#include <cctype>
#include <cstdint>
#include <iostream>
#include <string>

using namespace std;

int64_t countVowels(const string &S) {
  if (S == "") {
    return 0;
  }
  int64_t gain = 0;
  char c = tolower(S[0]);
  if (c == 'a' or c == 'i' or c == 'u' or c == 'e' or c == 'o') {
    gain = 1;
  }
  return gain + countVowels(S.substr(1));
}

int main() {
  string S;
  getline(cin, S);
  cout << countVowels(S) << endl;
  return 0;
}
