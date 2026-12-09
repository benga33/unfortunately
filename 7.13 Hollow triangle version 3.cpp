#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter height: ";
  cin >> n;
  for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= n - i; j++) cout << " ";
    cout << "*";
    if(i != 1) {
      for(int j = 1; j <= 2 * i - 3; j++)
        if(i != n) cout << " ";
        else cout << "*";
      cout << "*";
    }
    cout << endl;
  }
  return 0;
}
