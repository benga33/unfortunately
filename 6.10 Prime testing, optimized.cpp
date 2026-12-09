#include <iostream>
#include <cmath>

using namespace std;

int main() {
  int n;
  cout << "Enter a number greater than 1: ";
  cin >> n;
  bool prime = true;
  int s = sqrt(n);
  for(int i = 2; i <= s; i++)
    if(n % i == 0) {
      prime = false; break;
    }
  if(prime) cout << n << " is prime" << endl;
  else cout << n << " is composite" << endl;
  return 0;
}
