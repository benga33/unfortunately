#include <iostream>

using namespace std;

int main() {
  double sum_so_far = 0;
  double x = 0;             // Here, x must be set to zero!!!
  do {
    sum_so_far += x;
    cout << "Enter a number (negative number terminates input): ";
    cin >> x;
  } while(x >= 0);
  cout << "Sum of entered numbers (not including the terminator): "
    << sum_so_far << endl;
}
