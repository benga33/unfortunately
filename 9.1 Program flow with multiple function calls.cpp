#include <iostream>

using namespace std;

void P() {
  cout << "Entering P" << endl;
}

void Q() {
  cout << "Entering Q" << endl;
  P();
  cout << "Back in Q" << endl;
}

void R() {
  cout << "Entering R" << endl;
  P();
  cout << "Back in R" << endl;
  Q();
  cout << "Back in R" << endl;
}

int main() {
  cout << "In main" << endl;
  Q();
  cout << "Back in main" << endl;
  P();
  cout << "Back in main" << endl;
  R();
  cout << "Back in main" << endl;
}
