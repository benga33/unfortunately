#include <iostream>
#include <cmath>

using namespace std;

int main() {
  const double PI = 4 * atan(1);                                        // arctg 1=pi/4  =>  pi = 4 arctg 1
  cout << "Enter angle in degrees: ";
  double angle;
  cin >> angle;
  cout << "Sine of this angle is " << sin(angle * PI / 180) << endl;
  const double degrees_to_radians = PI / 180;                           // it is better idea to introduce conversion factor...
  cout << "Sine of this angle is " << sin(angle * degrees_to_radians);
//  PI = 100; // ERROR!
}
