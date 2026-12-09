#include <iostream>

using namespace std;

void P(int &x) {
  cout << "ref in P: " << x << endl;
}

void Q(int &x, int &y) {
  cout << "At entering in Q: " << x << " " << y << endl;
  x +=2; y += 5;
  cout << "before leaving Q: " << x << " " << y << endl;
}

int main() {
  int a = 5, c = 10;
  int &b = a;
  cout << a << " " << b << endl;
  b = 8;
  cout << a << " " << b << endl;
  P(a); P(b); P(c);
  cout << "Before calling Q: " << a << " " << c << endl;
  Q(a, c);
  cout << "After returning from Q: " << a << " " << c << endl;
  a = 1;
  cout << "Before calling Q: " << a << endl;
  Q(a, a);                                         // Q(a, b) produces the same effect, because b IS a!!!
  cout << "After calling Q: " << a << endl;
}
