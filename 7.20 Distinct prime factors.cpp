#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number: ";
  cin >> n;
  cout << "Distinct prime factors: ";
  int d = 2;
  while(n != 1) {
    if(n % d == 0) {
      cout << d << " ";
      while(n % d == 0) n /= d;
    }
    d++;
  }
  return 0;
}
