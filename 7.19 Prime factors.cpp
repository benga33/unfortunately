#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number: ";
  cin >> n;
  int d = 2;
  cout << "Prime factors: ";
  while(n != 1) {
    if(n % d == 0) {
      cout << d << " ";
      n /= d;
    }
    else d++;
  }
  return 0;
}
