#include <iostream>

using namespace std;

int main() {
  while(true) {         // or while(1), or while(1<2), or while(anything_which_is_always_true)...
    int a;
    cout << "Enter a number: ";
    cin >> a;
    cout << "Its square is " << a * a << endl;
  }
}
