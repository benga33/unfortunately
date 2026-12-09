#include <iostream>

using namespace std;

int main() {
  int a, b;
  cout << "Enter a number: ";
  cin >> a;
  cout << "Enter another number: ";
  cin >> b;
  cout << "Integer division: " << a / b << endl;
  double c = a;
  cout << "Integer division (auxilarly variable): " << c / b << endl;
  cout << "Real division (tricky): " << (a + 0.) / b << endl;
  cout << "Real division (standard way): " << double(a) / b << endl;
  cout << "Real division (old C-style): " << (double)a / b << endl;
  cout << "Another correct way: " << static_cast<double>(a) / b << endl;
  cout << "Incorrect (integer again): " << double(a / b) << endl;
  double d = 2.12345;
  cout << d << " " << int(d) << endl;
  return 0;
}
