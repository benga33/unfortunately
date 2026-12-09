#include <iostream>

using namespace std;

int main() {
  double minsofar, maxsofar;
  cout << "Enter 10 numbers:" << endl;
  for(int i = 1; i <= 10; i++) {
    double x;
    cout << "Number " << i << ": ";
    cin >> x;
    if(i == 1) minsofar = maxsofar = x;
    else {
      if(x < minsofar) minsofar = x;
      if(x > maxsofar) maxsofar = x;
    }
  }
  cout << "Minimum is: " << minsofar << endl
    << "Maximum is: " << maxsofar << endl;
  return 0;
}
