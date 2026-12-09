#include <iostream>

using namespace std;

int main() {
  cout << "Enter a number between 1 and 10: ";
  double x;
  bool cond;        // Variable "cond" can keep only logical value (true/false)
  do {
    cin >> x;
    cond = x < 1 || x > 10;     // Store the result of the condition into the variable "cond"
    if(cond)
      cout << "I said between 1 and 10!" << endl
      << "Please, try again: ";
  } while(cond);
  cout << "Well, you entered " << x << endl;
}
