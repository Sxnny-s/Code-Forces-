#include <iostream>
using namespace std;
#include <cmath>

int main() {

  int n;
  int m;
  int a;
  cin >> n >> m >> a;

  long long len = ceil((double)n / a);
  long long wid = ceil((double)m / a);

  cout << len * wid;
}
