#include <iostream>
#include <cctype>

using namespace std;

int main() {
  char c;
  cout << "Enter a lowercase letter: ";
  cin >> c;
  if(!islower(c))
    cout << "This is not lowercase letter!";
  else
    cout << "Uppercase variant is " << static_cast<char>(toupper(c));
  return 0;
}
