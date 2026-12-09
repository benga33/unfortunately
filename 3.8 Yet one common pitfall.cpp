#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double x;
  cout << "Enter a number: ";
  cin >> x;
  if(x < 0 && x > 1) cout << "You will never see this!" << endl;  // && instead of ||
  if(x < 0 || x > 1) cout << "Expression is undefined!" << endl;
  else cout << sqrt(x * (1 - x)) << endl;                         // defined only for 0 <= x <= 1
  return 0;
}
