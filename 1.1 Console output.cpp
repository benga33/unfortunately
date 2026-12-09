#include <iostream>

using namespace std;

int main() {
  cout << "Hello everybody! " << endl;
  cout << "2 + 3 = " << 2 + 3 << endl;
  cout << "More arithmetic: " << 12.7 + 5.2 << " " << 12.7 - 5.2 << " "
    << 12.7 * 5.2 << " " << 12.7 / 5.2 << endl;
  cout << "Integer division: " << 37 / 7 << endl;
  cout << "Real division: " << 37. / 7 << " " << 37 / 7.
    << " " << 37. / 7. << endl;
  cout << "Newline characters\ninside string literal...\n";
  cout << "String " "literals " "are automatically concatenated!" << endl;
  cout << "This is useful if someone wants "
    "to split string literal "
    "into more lines..." << endl;
  cout << "abc\bde\n";
  cout << "How to display backslash: \\ it must be doubled!\n";
  cout << "How to put quotes inside string literal: I am on \"SSST\" faculty\n";
  return 0;
}
