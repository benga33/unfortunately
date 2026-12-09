#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a number greater than 1: ";
  cin >> n;
  int counter = 0;
  for(int i = 2; i < n; i++)                            // Count number of divisors between 2 and n
    if(n % i == 0) counter++;
  if(counter == 0) cout << n << " is prime" << endl;    // n is prime if and only if there are no such divisors
  else cout << n << " is not prime" << endl;
  return 0;
}
