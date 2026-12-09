#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

void P(int x, int y) {
  cout << "P is called with ints " << x << " and " << y << endl;
}


/*
// This will not compile!
void P(int x, int y) {
  cout << "P is called with ints " << x << " and " << y << endl;
}
*/

void P(double x, double y) {
  cout << "P is called with doubles " << x << " and " << y << endl;
}

void P(int x, int y, int z) {
  cout << "P is called with ints " << x << ", " << y << " and " << z << endl;
}

void P(string x, string y) {
  cout << "P is called with strings " << x << " and " << y << endl;
}

/*
void Q(char x) {
  cout << "Q is called with char " << x << endl;
}
*/

void Q(int x) {
  cout << "Q is called with int " << x << endl;
}

void Q(double x) {
  cout << "Q is called with double " << x << endl;
}

void R(float x) {
  cout << "R is called with float " << x << endl;
}

void R(double x) {
  cout << "R is called with double " << x << endl;
}

double Area(double a, double b) {
  return a * b;
}

double Area(double a, double b, double c) {
  double s = (a + b + c) / 2;
  return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
  P(2, 3);
  P(2, 3, 4);
  P(2.7, 5.19);
//  P(2.3, 3);                                                  // Ambiguous call!
  P(2., 3.);
  P("pppppp", "qqqqqqq");
  P(2.5, 7.2, 4.9);
//  P("ppppp", "qqqqq", "rrrrr");                               // Does not compile...
  Q(3);
  Q(3.);
  Q('A');
  R(5.23);
//  R(5);                                                         // Ambiguous call!
  cout << "Area of rectangle: " << Area(3, 5) << endl;
  cout << "Area of triangle: " << Area(3, 4, 5) << endl;
}
