#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number: ";
  cin >> n;
  int d = 2;
  cout << "Prime factorization: ";
  while(n != 1) {
    if(n % d == 0) {
      int cnt = 0;
      while(n % d == 0) {
        n /= d; cnt++;
      }
      cout << d;
      if(cnt > 1) cout << "^" << cnt;
      cout << " ";
    }
    d++;
  }
  return 0;
}
