#include <iostream>

using namespace std;

int main() {
  double a;
  cout << "Enter a number: ";
  cin >> a;
  if(2 < a < 8) cout << "Always true (regardless of a)!" << endl;
  if(2 < a && a < 8) cout << "a is between 2 and 8..." << endl;
  if(2 < a and a < 8) cout << "a is between 2 and 8... (this also works)" << endl;
  return 0;
}
