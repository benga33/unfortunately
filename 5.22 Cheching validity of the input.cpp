#include <iostream>

using namespace std;

int main() {
  double x;
  cout << "Enter a number: ";
  cin >> x;
  while(!cin) {
    cout << "I said a number, don't be silly!\n";
    cin.clear();                                        // Recover the input stream...
    cin.ignore(-1u, '\n');                              // Throw away anything which is typed in...
    cout << "Enter a number: ";
    cin >> x;                                           // Ask again...
  }
  cout << "OK, you entered " << x << endl;
  return 0;
}
