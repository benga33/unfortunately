#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double a, b, c;
  cout << "Enter coefficients: ";
  cin >> a >> b >> c;
  if(a != 0) {                                  // Are equation really quadratic?
    double d = b * b - 4 * a * c;
    if(d > 0) {                                 // Two real solutions
      double x1 = (-b + sqrt(d)) / (2 * a);
      double x2 = (-b - sqrt(d)) / (2 * a);
      cout << "x1 = " << x1 << endl << "x2 = " << x2 << endl;
    }
    else if(d == 0) {                           // One real solution
      double x = -b / (2 * a);
      cout << "x = " << x << endl;
    }
    else {                                      // Two conjugate complex solutions
      cout << "No real roots!" << endl;
      double re = -b / (2 * a);
      double im = abs(sqrt(-d) / (2 * a));
      cout << "x1 = " << re << "+" << im << "i" << endl;
      cout << "x2 = " << re << "-" << im << "i" << endl;
    }
  }
  else {
    if(b != 0) {                                // Linear equation?
      double x = -c / b;
      cout << "x = " << x << endl;
    }
    else if(c != 0) cout << "Contradiction!" << endl;
    else cout << "Identity!" << endl;
  }
  return 0;
}
