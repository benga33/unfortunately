#include <iostream>

using namespace std;

int main() {
  cout << "Enter a number between 1 and 10: ";
  double x;
start:                      // This is a label...
  cin >> x;
dummy_label:                // Labels are ignored, but you can jump to the label by using goto...
  if(x < 1 || x > 10) {
    cout << "I said between 1 and 10!" << endl
      << "Please, try again: ";
    goto start;                                     // Jump to the label "start"
  }
  cout << "Well, you entered " << x << endl;
}
