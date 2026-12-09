#include <iostream>

using namespace std;

 int main() {
  int a, b;
  cout << "Enter two numbers: ";
  cin >> a >> b;
  do {
    int c = a % b;
    a = b; b = c;
  } while(b != 0);
  cout << "Their GCD is " << a << endl;
  return 0;
}
