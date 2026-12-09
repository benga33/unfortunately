#include <iostream>

using namespace std;

int main() {
  cout << "This code is supposed to count from 1 to 100." << endl
    << "But it is buggy and will enter a dead loop..." << endl;
  int i = 1;
  while(i <= 100);              // ; is superfluous here!!!
  {
    cout << i << " ";
    i++;
  }
  cout << endl;
  return 0;
}
