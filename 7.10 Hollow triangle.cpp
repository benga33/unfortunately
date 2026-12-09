#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter height: ";
  cin >> n;
  for(int j = 1; j <= n - 1; j++) cout << " ";
  cout << "*" << endl;
  int noofspaces1 = n - 2, noofspaces2 = 1;
  for(int i = 2; i <= n - 1; i++) {
    for(int j = 1; j <= noofspaces1; j++) cout << " ";
    cout << "*";
    for(int j = 1; j <= noofspaces2; j++) cout << " ";
    cout << "*" << endl;
    noofspaces1--; noofspaces2 += 2;
  }
  for(int j = 1; j <= noofspaces2 + 2; j++) cout << "*";
  cout << endl;
  return 0;
}
