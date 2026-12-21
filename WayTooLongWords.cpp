#include <iostream>
#include <string>
using namespace std;

int main() {
  int n;
  cin >> n;

  while (n--) {
    string word;
    cin >> word;
    int size = word.size();

    if (size > 10) {
      char first = word[0];
      char last = word[size - 1];
      string mid = to_string(size - 2);
      cout << first + mid + last << '\n';
    } else {
      cout << word << '\n';
    }
  }
}
