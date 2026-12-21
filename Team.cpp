#include <iostream>
using namespace std;

int main() {
  int count;
  int n;
  cin >> n;
  while (n--) {
    int first;
    int second;
    int third;

    cin >> first >> second >> third;
    if ((first + second + third) >= 2)
      count++;
  }
  cout << count;
}
