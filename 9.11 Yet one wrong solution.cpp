#include <iostream>
#include <utility>

using namespace std;

void MinMaxDigit(int n, int &p, int &q) {
  int minsofar = 9, maxsofar = 0;
  while(n != 0) {
    int digit = n % 10;
    if(digit < minsofar) minsofar = digit;
    if(digit > maxsofar) maxsofar = digit;
    n /= 10;
  }
  cout << minsofar << " " << maxsofar;      // The function should return values instead of printing them!
}

int main() {
  int p, q;
  MinMaxDigit(35274, p, q);                       // There is no output arguments!!!
  cout << "After calling: " << p << " " << q;
}
