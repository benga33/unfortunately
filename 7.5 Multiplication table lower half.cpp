#include <iostream>
#include <iomanip>

using namespace std;

int main() {
  cout << "Enter size: ";
  int n;
  cin >> n;
  for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= i; j++) cout << right << setw(3) << i * j << " ";
    cout << endl;
  }
  return 0;
}
