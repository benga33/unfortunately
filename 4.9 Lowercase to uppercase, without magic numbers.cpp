#include <iostream>

using namespace std;

int main() {
  char c;
  cout << "Enter a lowercase letter: ";
  cin >> c;
  if(c < 'a' || c > 'z')
    cout << "This is not lowercase letter!";
  else
    cout << "Uppercase variant is " << static_cast<char>(c - ('a' - 'A'));
  return 0;
}
