#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number: ";
  cin >> n;
  cout << "Reversed number: ";
  do {
    cout << n % 10;
    n /= 10;
  } while (n != 0);
  return 0;
  // Where is reversed number stored!??
}
