#include <iostream>
#include <iomanip>

using namespace std;

int main() {
  int n;
  cout << "Enter height: ";
  cin >> n;
  for(int i = 1; i <= n; i++) {
    cout << setw(n - i) << "";
    for(int j = 1; j <= 2 * i - 1; j++) cout << "*";
    cout << endl;
  }
  return 0;
}
