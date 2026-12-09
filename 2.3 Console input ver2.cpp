#include <iostream>

using namespace std;

int main() {
  double first_num, second_num;                       // Two real variables...
  cout << "Enter a number: ";
  cin >> first_num;
  cout << "Enter another nubmer: ";
  cin >> second_num;
  cout << "The sum of " << first_num << " and " << second_num << " is "
    << first_num + second_num << "." << endl;
  return 0;
}
