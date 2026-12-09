#include <iostream>

using namespace std;

int main() {
  double sum_so_far = 0;
  double x = 1;         // Nonzero initial value is obligate to start loop!!!
  while(x != 0) {
    cout << "Enter a number, or 0 to terminate: ";
    cin >> x;
    sum_so_far += x;
  }
  cout << "Sum of entered numbers: " << sum_so_far << endl;
}
