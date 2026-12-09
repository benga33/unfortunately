#include <iostream>

using namespace std;

int a;                          // Global variable

int Fun(int n) {
  int a = 30;                   // Local variable hides the global variable with the same name!!!
  cout << a << endl;            // Access to local "a"
  cout << ::a << endl;          // Access to global "a"
  return n + 1;
}

int main() {
  a = 20;
  cout << a << endl;
  cout << Fun(10) << endl;
  cout << a << endl;
}
