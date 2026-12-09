#include <iostream>

using namespace std;

// Function CANNOT return multiple values!!!
int return_sum_and_difference(int x, int y) {
  return x + y, x - y;                                  // WRONG!!!
}

int main() {
  int sum = 123, difference = 456;
  sum, difference = return_sum_and_difference(10, 7);   // WRONG!!!
  cout << sum << " " << difference;
}
