#include <iostream>

using namespace std;

int main() {
  int a = 10, b = 20;
  cout << "Value of a: " << a << endl;
  {
    cout << "a is visible here: " << a << endl;
    cout << "b is visible here: " << b << endl;
    int a = 30, c = 40;                             // This is "inner", local "a"...
    cout << "inner a hides outer a: " << a << endl;
    cout << "(inner) c is visible here: " << c << endl;
  }
  cout << "again, outer a (inner a is dead): " << a << endl;
  cout << "b is still visible: " << b << endl;
  cout << "but c is not: " << c << endl;            // GIVES A COMPILE ERROR!!!
  return 0;
}
