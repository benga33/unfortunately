#include <iostream>
#include <cmath>

using namespace std;

const int INVALID = -1;

double AreaOfTriangle(double a, double b, double c) {
  if(a < 0 || b < 0 || c < 0 || a + b < c || a + c < b || b + c < a)
    return INVALID;
  double s = (a + b + c) / 2;
  double area = sqrt(s * (s - a) * (s - b) * (s - c));
  return area;
  // return sqrt(s * (s - a) * (s - b) * (s - c)); is also OK (without introducing variable "area")
}

int main() {
  cout << AreaOfTriangle(3, 4, 5) << endl;
  cout << AreaOfTriangle(4, 11, 9) << endl;
  cout << AreaOfTriangle(3, 10, 5) << endl;
  cout << AreaOfTriangle(1, 3, 4) << endl;
  while(true) {
    double a, b, c;
    cout << "Enter sides: ";
    cin >> a >> b >> c;
    double area = AreaOfTriangle(a, b, c);
    if(area == INVALID) cout << "Invalid sides!" << endl;
    else cout << "Area is " << area << endl;

  }
}



