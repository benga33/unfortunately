#include <iostream>
#include <cmath>

using namespace std;

int main() {
  const double PI = 4 * atan(1);      // "const" means "read only" (can't be changed later)
  cout << "Enter radius: ";
  double r;
  cin >> r;
  cout << "Circumference: " << 2 * PI * r << endl;
  cout << "Area: " << r * r * PI << endl;

}
