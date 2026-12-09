#include <iostream>
#include <iomanip>

using namespace std;

int main() {
  cout << "Enter size: ";
  int n;
  cin >> n;
  for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= n; j++) cout << setw(5) << i * j << " ";
    cout << endl;
  }
  cout << setprecision(20) << 1. /17;    // Set numbers in the output to be at most 20 not including leading zeros
  return 0;
}
