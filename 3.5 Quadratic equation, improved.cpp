#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double a, b, c;
  cout << "Enter coefficients: ";
  cin >> a >> b >> c;
  double d = b * b - 4 * a * c;
  if(d >= 0) {
    double x1 = (-b + sqrt(d)) / (2 * a);
    double x2 = (-b - sqrt(d)) / (2 * a);
    cout << "x1 = " << x1 << endl << "x2 = " << x2 << endl;
  }
  else cout << "No real roots!" << endl;
  return 0;
}
