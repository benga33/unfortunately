#include <iostream>
#include <climits>       // for INT_MAX and INT_MIN...

using namespace std;

int main() {
  cout << INT_MAX << " " << INT_MIN << endl;        // Just to see...
  int minsofar = INT_MAX, maxsofar = INT_MIN;
  cout << "Enter 10 numbers:" << endl;
  for(int i = 1; i <= 10; i++) {
    int x;
    cout << "Number " << i << ": ";
    cin >> x;
    if(x < minsofar) minsofar = x;
    if(x > maxsofar) maxsofar = x;
  }
  cout << "Maximum is: " << minsofar << endl
    << "Maximum is: " << maxsofar << endl;
  return 0;
}
