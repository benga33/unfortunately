#include <iostream>

using namespace std;

void MulBy10(int &x) {
  x *= 10;
}

int main() {
  int a = 5;
  MulBy10(a);               // "a" is input-output argument!
  cout << a << endl;
}
