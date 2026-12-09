#include <iostream>

using namespace std;

int a;                  // Global variable

int Fun(int n) {
  a = 30;
  return n + 1;
}

int main() {
  a = 20;
  cout << a << endl;
  cout << Fun(10) << endl;
  cout << a << endl;
}
