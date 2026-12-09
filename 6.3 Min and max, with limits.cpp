#include <iostream>
#include <cfloat>       // for DBL_MAX...

using namespace std;

int main() {
  double minsofar = DBL_MAX, maxsofar = -DBL_MAX;
  cout << "Enter 10 numbers:" << endl;
  for(int i = 1; i <= 10; i++) {
    double x;
    cout << "Number " << i << ": ";
    cin >> x;
    if(x < minsofar) minsofar = x;
    if(x > maxsofar) maxsofar = x;
  }
  cout << "Maximum is: " << minsofar << endl
    << "Maximum is: " << maxsofar << endl;
  return 0;
}
