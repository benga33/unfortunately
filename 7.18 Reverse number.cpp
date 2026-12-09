#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number: ";
  cin >> n;
  int rev = 0, n1 = n;
  do {
    int c = n % 10;
    rev = 10 * rev + c;
    n /= 10;
  } while (n != 0);
  cout << "Reversed number: " << rev << endl;
  if(n1 == rev) cout << "This number is palindromic!" << endl;
  return 0;
}
