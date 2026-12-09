#include <iostream>

using namespace std;

void P(int x, int y = 10) {
  cout << "P is called with ints " << x << " and " << y << endl;
}

/*
// Not legal!!!
void P(int x = 10, int y) {
  cout << "P is called with ints " << x << " and " << y << endl;
}
*/

void Q(int x = 10, int y = 20) {
  cout << "Q is called with ints " << x << " and " << y << endl;
}

int main() {
  P(2, 3);
  P(2);
  Q(2, 3);
  Q(2);
  Q;       // Pitfall - This is not a syntax error, but this is also NOT A FUNCTION CALL!!!
  Q();
}
