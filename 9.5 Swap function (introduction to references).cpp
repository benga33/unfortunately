#include <iostream>
#include <utility>

using namespace std;

void MySwap(int &x, int &y) {
  int temp = x;
  x = y;
  y = temp;
}

int main() {
/*
  // Swapping using swap function (from utility)
  swap(a, b);
*/

/*
  // Swapping using auxilarily variable
  int temp = a;
  a = b;
  b = temp;
*/
  MySwap(a, b);

  MySwap(3, 5);    // Does not compile - 3 and 5 are not variabless!!!
  cout << "a = " << a << " b = " << b << endl;
}
