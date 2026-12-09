#include <iostream>

using namespace std;

/*

// Too many repetitive code...

int main() {
  int a, b, c;
  cin >> a >> b >> c;
  int fa = 1;
  for(int i = 1; i <= a; i++) fa *= i;
  int fb = 1;
  for(int i = 1; i <= b; i++) fb *= i;
  int fc = 1;
  for(int i = 1; i <= c; i++) fc *= i;
  cout << fa + fb + fc;
}

*/

// Solution with functions

int Factoriel(int n) {
  cout << "Entering the function..." << endl;
  cout << "I got n=" << n << endl;
  int f = 1;
  for(int i = 1; i <= n; i++) f *= i;
  cout << "I am ready to come back..." << endl;
  cout << "I will return " << f << endl;
  return f;
  cout << "This will never be displayed!!!" << endl;
}

int main() {
  int a, b, c;
  cin >> a >> b >> c;
  cout << Factoriel(a) + Factoriel(b) + Factoriel(c) << endl;
  cout << Factoriel(8) << endl;
  int x = 2;
  cout << Factoriel(2 * x + 1) << endl;
  cout << Factoriel(1 + Factoriel(3)) << endl;
  return 0;
}

