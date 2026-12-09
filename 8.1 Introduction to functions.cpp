#include <iostream>

using namespace std;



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


// Solution with functions

int Factoriel(int n) {
  int f = 1;
  for(int i = 1; i <= n; i++) f *= i;
  return f;
}

int main() {
  int a, b, c;
  cin >> a >> b >> c;
  cout << Factoriel(a) + Factoriel(b) + Factoriel(c) << endl;
  return 0;
}

