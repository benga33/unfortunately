#include <iostream>

using namespace std;

int main() {
  double sum_so_far = 0;
  double x;               // Here, x may be uninitialized...
  do {
    cout << "Enter a number (negative number terminates input): ";
    cin >> x;
    if(x >= 0) sum_so_far += x;
  } while(x >= 0);
  cout << "Sum of entered numbers (not including the terminator): "
    << sum_so_far << endl;
}
