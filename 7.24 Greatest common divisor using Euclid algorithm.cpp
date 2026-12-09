#include <iostream>

using namespace std;

 int main() {
  int a, b;
  cout << "Enter two numbers: ";
  cin >> a >> b;
  int c;
  do {
    c = a % b;
    if(c != 0) {
      a = b; b = c;
    }
  } while(c != 0);
  cout << "Their GCD is " << b << endl;
  return 0;
}
