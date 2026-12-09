#include <iostream>
#include <iomanip>

using namespace std;

int main() {
  int n;
  cout << "Enter height: ";
  cin >> n;
  cout << setw(n) << "*" << endl;
  for(int i = 2; i <= n - 1; i++)
    cout << setw(n - i + 1) << "*" << setw(2 * i - 2) << "*" << endl;
  for(int j = 1; j <= 2 * n - 1; j++) cout << "*";
  cout << endl;
  return 0;
}
