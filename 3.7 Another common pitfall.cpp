#include <iostream>

using namespace std;

int main() {
  int a;
  cout << "Enter a number: ";
  cin >> a;
  if(a == 2 || 3) cout << "Always true (regardless of a)!" << endl;
  if(a == 2 || a == 3) cout << "a is 2 or 3..." << endl;
  return 0;
}
