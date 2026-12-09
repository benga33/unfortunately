#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double a = 0.6, b = 0.3, c = 0.9;
  cout << "Wrong comparison: ";
  if(a + b == c) cout << "Equal!" << endl;
  else cout << "Not equal!" << endl;

  cout << "You can see that a, b and c are inaccurately stored: " << endl;
  cout.precision(30);
  cout << a << endl << b << endl << c << endl;

  cout << "Correct comparison: ";
  const double EPSILON = 1e-10;
  if(abs(a + b - c) <= EPSILON) cout << "Equal!" << endl;
  else cout << "Not equal!" << endl;

  cout << "Even better (relative tolerance): ";
  if(abs(a + b - c) < EPSILON * (abs(a + b) + abs(c)))
    cout << "Equal!" << endl;
  else cout << "Not equal!" << endl;

  cout << "Moral: never compare computer reals to exact equality!!!" << endl;
}
