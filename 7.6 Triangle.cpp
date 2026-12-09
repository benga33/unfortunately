#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter height: ";
  cin >> n;
  int noofstars = 1, noofspaces = n - 1;
  for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= noofspaces; j++) cout << " ";
    for(int j = 1; j <= noofstars; j++) cout << "*";
    cout << endl;
    noofstars += 2; noofspaces--;
  }
  return 0;
}
