#include <iostream>
#include <cmath>

using namespace std;

int Fun(int a);                         // This function is DECLARED but not DEFINED anywhere
int Fun2(int a);
double AreaOfCircle(double radius);    // Multiple prototypes are not harmful...
double AreaOfCircle(double radius);
double AreaOfCircle(double radius);
double AreaOfCircle(double radius);
double AreaOfCircle(double radius);
double AreaOfCircle(double radius);

int Fun1(int a) {
  a *= 2;
  return a + 1;
}

int main() {
  int a = 10;
  cout << Fun1(a) << endl;
  cout << a << endl;
  cout << Fun2(a) << endl;
  cout << AreaOfCircle(5) << endl;
  cout << Fun2(a + 1) << endl;
//  cout << Fun(a) << endl;               // This will produce linker error, because Fun is not defined anywhere!
}

double AreaOfCircle(double radius) {
  const double PI = 4 * atan(1);
  return radius * radius * PI;
}

int Fun2(int a) {
  return a * 5;
}
