#include <iostream>

using namespace std;

int main() {
  char c;
  cout << "Enter a lowercase letter: ";
  cin >> c;
  if(c < 97 || c > 122)
    cout << "This is not lowercase letter!";
  else
    cout << "Uppercase variant is " << static_cast<char>(c - 32);
  return 0;
}
