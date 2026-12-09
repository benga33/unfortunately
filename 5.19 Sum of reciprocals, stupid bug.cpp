#include <iostream>

using namespace std;

int main() {
  double sum = 0;
  for(int i = 1; i <= 1000000; i++);    // Bug: the last semicolon is superfluous!
    sum += 1. / i;                          // This is outside of loop!
  cout << "1/1+1/2+1/3+...+1/1000000 = "
    << sum << endl;
  cout << "But, it is incorrect!!!" << endl
    << "The body of the loop here is, in fact, empty!" << endl
    << "Moral: always make loop counter local for the loop" << endl
    << "and always write { or statement immidiately after for(...)" << endl;
}
