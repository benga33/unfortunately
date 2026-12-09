#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number: ";
  cin >> n;
  int ncopy = n;
  int sum = 0;
  int cnt = 0;
  if(n == 0) cnt = 1;
  while (n != 0) {
    sum += n % 10;
    cnt++;
    n /= 10;
  }
  cout << ncopy << " has " << cnt << " digit(s)" << endl;
  cout << "Sum of digits of " << ncopy << " is " << sum << endl;
  return 0;
}
