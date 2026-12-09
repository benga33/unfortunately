#include <iostream>

using namespace std;

void MinMaxDigit(int n, int &minsofar, int &maxsofar) {   // Try to see what will happen if you omit &
  minsofar = n % 10; maxsofar = n % 10;
  while(n != 0) {
    int digit = n % 10;
    if(digit < minsofar) minsofar = digit;
    if(digit > maxsofar) maxsofar = digit;
    n /= 10;
  }
}

int main() {
  int p = 1234, q = 5678;                      // These values will be discarded!
  // p and q may be uninitialized as well...
  MinMaxDigit(35274, p, q);
  cout << p << " " << q << endl;
}
