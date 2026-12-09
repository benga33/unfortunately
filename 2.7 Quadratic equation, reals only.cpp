#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double a, b, c;
  cout << "Enter coefficients: ";
  cin >> a >> b >> c;
  double x1 = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
  double x2 = (-b - sqrt(b * b - 4 * a * c)) / (2 * a);
  cout << "x1 = " << x1 << endl << "x2 = " << x2 << endl;
  return 0;
}
