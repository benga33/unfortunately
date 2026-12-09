#include <iostream>

using namespace std;

int main() {
  char c;
  cout << "Enter a character: ";
  cin >> c;
  cout << "Echoed back: " << c << endl;
  c = 'B';
  cout << c << endl;
//  c = "B";                    // You can not assign string to char!!!
  c = 70;
  cout << c << endl;
  return 0;
}
