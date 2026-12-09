#include <iostream>

using namespace std;

int main() {
  cout << "Enter a number between 1 and 10: ";
  double x;
  do {
    cin >> x;
    if(x < 1 || x > 10)
      cout << "I said between 1 and 10!" << endl
      << "Please, try again: ";
  } while(x < 1 || x > 10);
  cout << "Well, you entered " << x << endl;
}
