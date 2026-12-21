#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;
  int c{};
  while (n--) {
    vector<int> arr(2, 0);
    char op;
    for (int i{}; i < 3; i++) {
      cin >> op;
      if (op == 'X')
        continue;

      if (op == '-') {
        arr[0]++;
      } else {
        arr[1]++;
      }
    }

    arr[0] == 2 ? c-- : c++;
  }
  cout << c;
}
