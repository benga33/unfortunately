#include <iostream>

using namespace std;

int MinDigit(int n) {
  int minsofar = n % 10;
  while(n != 0) {
    int digit = n % 10;
    if(digit < minsofar) minsofar = digit;
    n /= 10;
  }
  return minsofar;
}

int main() {
  cout << MinDigit(35284) << endl;
}
