#include <iostream>

using namespace std;

int main() {
  double a = 2.14, b = 3.7;                       // Two real variables...
  cout << a << " " << b << endl;
  cout << "Enter a number: ";
  cin >> a;
  cout << "Enter another nubmer: ";
  cin >> b;
  cout << "The sum of " << a << " and " << b << " is "
    << a + b << "." << endl;
  return 0;
}
