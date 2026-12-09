#include <iostream>
#include <iomanip>

using namespace std;

int main() {
  cout << "Enter size: ";
  int n;
  cin >> n;
  for(int i = 1; i <= n; i++) {
    for(int j = i; j <= n * i; j += i) cout << setw(3) << j << " ";
    cout << endl;
  }
  return 0;
}
