#include <iostream>
#include <cmath>

using namespace std;

int main() {
  int a, b;

// Proof that in programming, a = b and b = a are NOT equivalent:

  a = 3;
  b = 5;
  a = b;
  cout << a << " " << b << endl;        // Outputs 5 5

  a = 3;
  b = 5;
  b = a;
  cout << a << " " << b << endl;        // Outputs 3 3

// Proof that in programming, b = a + 1 and a = b - 1 are NOT equivalent:

  a = 3;
  b = 5;
  b = a + 1;
  cout << a << " " << b << endl;         // Outputs 3 4

  a = 3;
  b = 5;
  a = b - 1;
  cout << a << " " << b << endl;         // Outputs 4 5

// Moral: in programming, = does not mean equality!!!

  return 0;
}
