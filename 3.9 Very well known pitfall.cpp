#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double x;
  cout << "Enter a number: ";
  cin >> x;
  if(x = 5) cout << "x is five" << endl;  // But you will ALWAYS see this message!!!
  cout << x << endl;
  return 0;                               // "=" should be "=="!!!
}                                         // "x=5" sets x TO BE equal to 5, and inside "if" value "5" (nonzero) is interpreted as true!
