#include <iostream>

using namespace std;

int main() {
  int a, b;
  cout << "Enter two numbers: ";
  cin >> a >> b;
  int gcd;
  for(int d = 1; d <= a; d++)
    if(a % d == 0 && b % d == 0) gcd = d;
  cout << "Their GCD is " << gcd << endl;
  return 0;
}
