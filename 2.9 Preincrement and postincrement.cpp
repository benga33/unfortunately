#include <iostream>

using namespace std;

int main() {
  int a, b;
  cout << "Preincrement: ";
  a = 5;
  b = 3 + 2 * (++a);
  cout << a << " " << b << endl;
  cout << "Postincrement: ";
  a = 5;
  b = 3 + 2 * (a++);
  cout << a << " " << b << endl;
  return 0;
}
