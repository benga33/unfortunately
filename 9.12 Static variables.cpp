#include <iostream>

using namespace std;

int Accumulate(int x) {
  static int sum = 0;
  sum += x;
  return sum;
}

int main() {
  cout << Accumulate(5) << endl;
  cout << Accumulate(2) << endl;
  cout << Accumulate(7) << endl;
  cout << Accumulate(6) << endl;
}
