#include <iostream>

using namespace std;

// This function works correctly only if the output parameters are correctly prepared at the call site!

void MinMaxDigit(int n, int &minsofar, int &maxsofar) {
  while(n != 0) {
    int digit = n % 10;
    if(digit < minsofar) minsofar = digit;
    if(digit > maxsofar) maxsofar = digit;
    n /= 10;
  }
}

int main() {
  int p = 9, q = 0;
  MinMaxDigit(35274, p, q);             // The function should not assume that p and q are set before calling!
  cout << p << " " << q << endl;
}

