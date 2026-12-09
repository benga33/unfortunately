#include <iostream>
#include <cmath>

using namespace std;

double MyPow(double x, int n) {
  if(n < 0) return 1 / MyPow(x, -n);
  double p = 1;
  for(int i = 1; i <= n; i++) p *= x;
  return p;
}

double MyPowRecursive(double x, int n) {
  if(n == 0) return 1;
  else if(n > 0) return x * MyPowRecursive(x, n - 1);
  else return MyPowRecursive(x, n + 1) / x;
}

// As a curiosity...
double MyPowAsInHaskel(double x, int n) {
  return n == 0 ? 1 :
    n > 0 ? x * MyPowAsInHaskel(x, n - 1) : MyPowAsInHaskel(x, n + 1) / x;
}

int Factoriel(int n) {
  int f = 1;
  for(int i = 1; i <= n; i++) f *= i;
  return f;
}

int FactorielRecursive(int n) {
  if(n == 1) return 1;
  return n * FactorielRecursive(n - 1);
}

int FactorielRecursiveAsInHaskel(int n) {
  return n == 1 ? 1 : n * FactorielRecursiveAsInHaskel(n - 1);
}

int main() {
  cout << MyPow(5.2, 4) << endl;
  cout << MyPowRecursive(5.2, 4) << endl;
  cout << MyPowAsInHaskel(5.2, 4) << endl;
  cout << Factoriel(5) << endl;
  cout << FactorielRecursive(5) << endl;
  cout << FactorielRecursiveAsInHaskel(5) << endl;
}



